import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class RGBMixer extends JFrame {
    private JPanel colorPanel;
    private JComboBox<Integer> red, green, blue;
    
    public RGBMixer() {
        setTitle("RGB Color Mixer");
        setSize(400, 200);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new GridLayout(4, 2, 5, 5));
        
        colorPanel = new JPanel();
        colorPanel.setBackground(Color.BLACK);
        
        add(new JLabel("Red (0-255):"));
        red = createColorCombo();
        add(red);
        
        add(new JLabel("Green (0-255):"));
        green = createColorCombo();
        add(green);
        
        add(new JLabel("Blue (0-255):"));
        blue = createColorCombo();
        add(blue);
        
        JButton showBtn = new JButton("Show Output");
        showBtn.addActionListener(e -> updateColor());
        add(showBtn);
        
        add(colorPanel);
        
        setVisible(true);
    }
    
    private JComboBox<Integer> createColorCombo() {
        Integer[] values = new Integer[256];
        for(int i = 0; i < 256; i++) values[i] = i;
        return new JComboBox<>(values);
    }
    
    private void updateColor() {
        int r = (int)red.getSelectedItem();
        int g = (int)green.getSelectedItem();
        int b = (int)blue.getSelectedItem();
        colorPanel.setBackground(new Color(r, g, b));
    }

    public static void main(String[] args) {
        new RGBMixer();
    }
}