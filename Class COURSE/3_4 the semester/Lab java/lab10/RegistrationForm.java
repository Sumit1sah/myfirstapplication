import javax.swing.*;
import java.awt.*;

public class RegistrationForm extends JFrame {
    public RegistrationForm() {
        setTitle("Registration Form");
        setSize(400, 400);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new GridLayout(0, 2, 5, 5));
        
        add(new JLabel("Name:"));
        add(new JTextField());
        
        add(new JLabel("Email:"));
        add(new JTextField());
        
        add(new JLabel("Address:"));
        add(new JTextArea());
        
        add(new JLabel("Gender:"));
        JPanel genderPanel = new JPanel();
        ButtonGroup genderGroup = new ButtonGroup();
        JRadioButton male = new JRadioButton("Male");
        JRadioButton female = new JRadioButton("Female");
        genderGroup.add(male);
        genderGroup.add(female);
        genderPanel.add(male);
        genderPanel.add(female);
        add(genderPanel);
        
        add(new JLabel("Hobbies:"));
        JPanel hobbyPanel = new JPanel();
        hobbyPanel.add(new JCheckBox("Sports"));
        hobbyPanel.add(new JCheckBox("Music"));
        hobbyPanel.add(new JCheckBox("Reading"));
        add(hobbyPanel);
        
        add(new JLabel("Photo:"));
        add(new JButton("Upload Image"));
        
        add(new JButton("Submit"));
        add(new JButton("Reset"));
        
        setVisible(true);
    }

    public static void main(String[] args) {
        new RegistrationForm();
    }
}