import java.sql.*;

public class q3 {
    public static void main(String[] args) {
        String url = "jdbc:mysql://localhost:3306/studentdb";
        String user = "username";
        String password = "password";
        
        try (Connection conn = DriverManager.getConnection(url, user, password);
             Statement stmt = conn.createStatement();
             ResultSet rs = stmt.executeQuery("SELECT * FROM student")) {
            
            System.out.println("+------------+------------------+-------+");
            System.out.println("| Roll no    | Name             | Marks |");
            System.out.println("+------------+------------------+-------+");
            
            while(rs.next()) {
                System.out.printf("| %-10d | %-16s | %-5d |\n", 
                    rs.getInt(1), rs.getString(2), rs.getInt(3));
            }
            System.out.println("+------------+------------------+-------+");
        } catch(SQLException e) {
            e.printStackTrace();
        }
    }
}
