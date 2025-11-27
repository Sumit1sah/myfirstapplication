import java.util.Scanner;

class CounterThread extends Thread {
    private int start, end;
    
    CounterThread(String name, int start, int end) {
        super(name);
        this.start = start;
        this.end = end;
    }
    
    public void run() {
        System.out.print("Thread - " + getName() + "\nCounter - ");
        for(int i = start; i <= end; i++) {
            System.out.print(i + "    ");
            try {
                Thread.sleep(5);
            } catch(InterruptedException e) {
                System.out.println("Thread interrupted");
            }
        }
    }
}

public class q1 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        
        System.out.print("Name of the thread: ");
        String name = sc.nextLine();
        System.out.print("Lower range of counter: ");
        int start = sc.nextInt();
        System.out.print("Upper range of counter: ");
        int end = sc.nextInt();
        
        CounterThread t = new CounterThread(name, start, end);
        t.start();
        sc.close();
    }
}
