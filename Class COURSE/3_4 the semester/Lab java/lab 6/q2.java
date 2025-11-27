import java.util.Scanner;

public class q2 {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        try {
            System.out.println("Enter the numerator:");
            int numerator = scanner.nextInt();

            System.out.println("Enter the denominator:");
            int denominator = scanner.nextInt();

            int result = numerator / denominator;
            System.out.println("Result: " + result);
        } catch (ArithmeticException e) {
            System.out.println("ArithmeticException caught: Division by zero is not allowed.");
        } finally {
            System.out.println("Execution of try-catch-finally block is complete.");
            scanner.close();
        }
    }
}
