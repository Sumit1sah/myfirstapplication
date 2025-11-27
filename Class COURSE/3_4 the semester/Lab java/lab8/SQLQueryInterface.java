import javax.swing.*;
import java.awt.*;
import java.awt.event.*;
import java.sql.*;

public class SQLQueryInterface extends JFrame {
    private JTextArea queryArea, resultArea;
    private JButton executeBtn;
    
    public SQLQueryInterface() {
        setTitle("SQL Query Interface");
        setSize(600, 400);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new BorderLayout());
        
        queryArea = new JTextArea();
        resultArea = new JTextArea();
        resultArea.setEditable(false);
        
        executeBtn = new JButton("EXECUTE Query");
        executeBtn.addActionListener(new ExecuteListener());
        
        add(new JScrollPane(queryArea), BorderLayout.NORTH);
        add(new JScrollPane(resultArea), BorderLayout.CENTER);
        add(executeBtn, BorderLayout.SOUTH);
    }
    
    class ExecuteListener implements ActionListener {
        public void actionPerformed(ActionEvent e) {
            String url = "jdbc:mysql://localhost:3306/studentdb";
            String user = "username";
            String password = "password";
            
            try (Connection conn = DriverManager.getConnection(url, user, password);
                 Statement stmt = conn.createStatement()) {
                
                String query = queryArea.getText();
                boolean isResultSet = stmt.execute(query);
                
                if(isResultSet) {
                    ResultSet rs = stmt.getResultSet();
                    ResultSetMetaData rsmd = rs.getMetaData();
                    int cols = rsmd.getColumnCount();
                    
                    StringBuilder sb = new StringBuilder();
                    while(rs.next()) {
                        for(int i = 1; i <= cols; i++) {
                            sb.append(rs.getString(i)).append("\t");
                        }
                        sb.append("\n");
                    }
                    resultArea.setText(sb.toString());
                } else {
                    int count = stmt.getUpdateCount();
                    resultArea.setText(count + " row(s) affected");
                }
            } catch(SQLException ex) {
                resultArea.setText("Error: " + ex.getMessage());
            }
        }
    }
    
    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> new SQLQueryInterface().setVisible(true));
    }
}