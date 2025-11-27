import java.sql.*;
import java.util.Scanner;

public class q1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String url = "jdbc:mysql://localhost:3306/studentdb";
        String user = "username";
        String password = "password";
        
        try (Connection conn = DriverManager.getConnection(url, user, password)) {
            // Insert
            System.out.println("Enter details to insert:");
            System.out.print("RollNo: ");
            int rollNo = sc.nextInt();
            sc.nextLine();
            System.out.print("Name: ");
            String name = sc.nextLine();
            System.out.print("Marks: ");
            int marks = sc.nextInt();
            
            String insertSQL = "INSERT INTO student VALUES(?, ?, ?)";
            try (PreparedStatement pstmt = conn.prepareStatement(insertSQL)) {
                pstmt.setInt(1, rollNo);
                pstmt.setString(2, name);
                pstmt.setInt(3, marks);
                int rows = pstmt.executeUpdate();
                System.out.println(rows + " record inserted");
            }
            
            // Update
            System.out.println("\nEnter RollNo to update marks:");
            int updateRoll = sc.nextInt();
            System.out.print("New Marks: ");
            int newMarks = sc.nextInt();
            
            String updateSQL = "UPDATE student SET marks = ? WHERE rollno = ?";
            try (PreparedStatement pstmt = conn.prepareStatement(updateSQL)) {
                pstmt.setInt(1, newMarks);
                pstmt.setInt(2, updateRoll);
                int rows = pstmt.executeUpdate();
                System.out.println(rows + " record updated");
            }
            
            // Delete
            System.out.println("\nEnter RollNo to delete:");
            int deleteRoll = sc.nextInt();
            
            String deleteSQL = "DELETE FROM student WHERE rollno = ?";
            try (PreparedStatement pstmt = conn.prepareStatement(deleteSQL)) {
                pstmt.setInt(1, deleteRoll);
                int rows = pstmt.executeUpdate();
                System.out.println(rows + " record deleted");
            }
        } catch(SQLException e) {
            e.printStackTrace();
        }
        sc.close();
    }
}