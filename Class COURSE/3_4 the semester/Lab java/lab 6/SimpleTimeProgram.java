import java.util.Scanner;

// User-defined exceptions
class HrsException extends Exception {
    public HrsException(String message) {
        super(message);
    }
}

class MinException extends Exception {
    public MinException(String message) {
        super(message);
    }
}

class SecException extends Exception {
    public SecException(String message) {
        super(message);
    }
}

public class SimpleTimeProgram {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        try {
            // Input hours, minutes, and seconds
            System.out.print("Enter hours: ");
            int hours = sc.nextInt();
            if (hours < 0 || hours > 24) {
                throw new HrsException("InvalidHourException: hour should be between 0 and 24");
            }

            System.out.print("Enter minutes: ");
            int minutes = sc.nextInt();
            if (minutes < 0 || minutes > 60) {
                throw new MinException("InvalidMinuteException: minutes should be between 0 and 60");
            }

            System.out.print("Enter seconds: ");
            int seconds = sc.nextInt();
            if (seconds < 0 || seconds > 60) {
                throw new SecException("InvalidSecondException: seconds should be between 0 and 60");
            }

            // If all inputs are valid
            System.out.println("Correct Time -> " + hours + ":" + minutes + ":" + seconds);
        } catch (HrsException | MinException | SecException e) {
            System.out.println("Caught the exception");
            System.out.println(e.getMessage());
        } finally {
            sc.close();
        }
    }
}