import java.sql.*;
import java.util.Scanner;

public class q4 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter RollNo: ");
        int rollNo = sc.nextInt();
        
        String url = "jdbc:mysql://localhost:3306/studentdb";
        String user = "username";
        String password = "password";
        
        try (Connection conn = DriverManager.getConnection(url, user, password);
             PreparedStatement pstmt = conn.prepareStatement(
                 "SELECT * FROM student WHERE rollno = ?")) {
            
            pstmt.setInt(1, rollNo);
            ResultSet rs = pstmt.executeQuery();
            
            if(rs.next()) {
                System.out.println(rs.getInt(1) + "\t" + 
                                 rs.getString(2) + "\t" + 
                                 rs.getInt(3));
            } else {
                System.out.println("No record found");
            }
        } catch(SQLException e) {
            e.printStackTrace();
        }
        sc.close();
    }
}