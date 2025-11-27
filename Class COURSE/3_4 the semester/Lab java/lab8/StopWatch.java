import javax.swing.*;
import java.awt.*;
import java.awt.event.*;
import java.text.SimpleDateFormat;
import java.util.Date;

public class StopWatch extends JFrame {
    private JLabel timeLabel;
    private JButton startBtn, stopBtn;
    private long startTime;
    private boolean running;
    
    public StopWatch() {
        setTitle("Stop Watch");
        setSize(300, 150);
        setDefaultCloseOperation(EXIT_ON_CLOSE);
        setLayout(new FlowLayout());
        
        timeLabel = new JLabel("00:00:00.000");
        timeLabel.setFont(new Font("Arial", Font.BOLD, 24));
        add(timeLabel);
        
        startBtn = new JButton("Start");
        stopBtn = new JButton("Stop");
        stopBtn.setEnabled(false);
        
        startBtn.addActionListener(e -> {
            startTime = System.currentTimeMillis();
            running = true;
            startBtn.setEnabled(false);
            stopBtn.setEnabled(true);
            new TimerThread().start();
        });
        
        stopBtn.addActionListener(e -> {
            running = false;
            startBtn.setEnabled(true);
            stopBtn.setEnabled(false);
        });
        
        add(startBtn);
        add(stopBtn);
    }
    
    class TimerThread extends Thread {
        public void run() {
            SimpleDateFormat sdf = new SimpleDateFormat("HH:mm:ss.SSS");
            while(running) {
                long elapsed = System.currentTimeMillis() - startTime;
                timeLabel.setText(sdf.format(new Date(elapsed)));
                try {
                    Thread.sleep(10);
                } catch(InterruptedException e) {
                    e.printStackTrace();
                }
            }
        }
    }
    
    public static void main(String[] args) {
        SwingUtilities.invokeLater(() -> new StopWatch().setVisible(true));
    }
}
