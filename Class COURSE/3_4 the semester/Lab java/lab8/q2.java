class SyncThread implements Runnable {
    private static final Object lock = new Object();
    private static int current = 1;
    private String[] words = {"I", "Love", "Java", "Very", "Much"};
    private int threadId;
    
    SyncThread(int id) {
        this.threadId = id;
    }
    
    public void run() {
        synchronized(lock) {
            try {
                while(current <= 10) {
                    if((current-1) % 5 == threadId % 5) {
                        System.out.println("Thread " + current + ": " + words[(current-1) % 5]);
                        current++;
                        lock.notifyAll();
                    } else {
                        lock.wait();
                    }
                }
            } catch(InterruptedException e) {
                e.printStackTrace();
            }
        }
    }
}

public class q2{
    public static void main(String[] args) {
        for(int i = 1; i <= 5; i++) {
            new Thread(new SyncThread(i)).start();
        }
    }
}
