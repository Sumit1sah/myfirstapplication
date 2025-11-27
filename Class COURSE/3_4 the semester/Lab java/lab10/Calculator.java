import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class Calculator extends JFrame {
    private JTextField num1, num2, result;
    
    public Calculator() {
        setTitle("Calculator");
        setSize(300, 200);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new GridLayout(4, 2, 5, 5));
        
        add(new JLabel("First Number:"));
        num1 = new JTextField();
        add(num1);
        
        add(new JLabel("Second Number:"));
        num2 = new JTextField();
        add(num2);
        
        add(new JLabel("Result:"));
        result = new JTextField();
        result.setEditable(false);
        add(result);
        
        JButton addBtn = new JButton("Add");
        addBtn.addActionListener(e -> calculate('+'));
        add(addBtn);
        
        JButton subBtn = new JButton("Subtract");
        subBtn.addActionListener(e -> calculate('-'));
        add(subBtn);
        
        JButton mulBtn = new JButton("Multiply");
        mulBtn.addActionListener(e -> calculate('*'));
        add(mulBtn);
        
        JButton resetBtn = new JButton("Reset");
        resetBtn.addActionListener(e -> {
            num1.setText("");
            num2.setText("");
            result.setText("");
        });
        add(resetBtn);
        
        setVisible(true);
    }
    
    private void calculate(char op) {
        try {
            double n1 = Double.parseDouble(num1.getText());
            double n2 = Double.parseDouble(num2.getText());
            double res = 0;
            
            switch(op) {
                case '+': res = n1 + n2; break;
                case '-': res = n1 - n2; break;
                case '*': res = n1 * n2; break;
            }
            
            result.setText(String.valueOf(res));
        } catch(NumberFormatException e) {
            result.setText("Invalid Input");
        }
    }

    public static void main(String[] args) {
        new Calculator();
    }
}