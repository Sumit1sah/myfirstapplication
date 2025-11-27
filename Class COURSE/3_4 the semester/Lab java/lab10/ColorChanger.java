import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class ColorChanger extends JFrame {
    private JPanel colorPanel;
    
    public ColorChanger() {
        setTitle("Color Changer");
        setSize(300, 200);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new BorderLayout());
        
        String[] colors = {"Red", "Green", "Blue", "Yellow", "Cyan"};
        JList<String> colorList = new JList<>(colors);
        colorList.setSelectionMode(ListSelectionModel.SINGLE_SELECTION);
        
        colorPanel = new JPanel();
        colorPanel.setBackground(Color.WHITE);
        
        JButton changeBtn = new JButton("Change Color");
        changeBtn.addActionListener(e -> {
            String selected = colorList.getSelectedValue();
            if(selected != null) {
                switch(selected) {
                    case "Red": colorPanel.setBackground(Color.RED); break;
                    case "Green": colorPanel.setBackground(Color.GREEN); break;
                    case "Blue": colorPanel.setBackground(Color.BLUE); break;
                    case "Yellow": colorPanel.setBackground(Color.YELLOW); break;
                    case "Cyan": colorPanel.setBackground(Color.CYAN); break;
                }
            }
        });
        
        add(new JScrollPane(colorList), BorderLayout.WEST);
        add(colorPanel, BorderLayout.CENTER);
        add(changeBtn, BorderLayout.SOUTH);
        
        setVisible(true);
    }

    public static void main(String[] args) {
        new ColorChanger();
    }
}