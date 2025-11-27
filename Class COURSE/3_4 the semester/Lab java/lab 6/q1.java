import java.util.Scanner;

public class q1{
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the size of the array:");
        int size = scanner.nextInt();
        int[] array = new int[size];

        System.out.println("Enter " + size + " numbers to fill the array:");
        for (int i = 0; i < size; i++) {
            array[i] = scanner.nextInt();
        }

        System.out.println("Enter an index to access:");
        int index = scanner.nextInt();

        try {
            System.out.println("Element at index " + index + ": " + array[index]);
        } catch (ArrayIndexOutOfBoundsException e) {

            System.out.println("Exception in thread \"main\" java.lang.ArrayIndexOutOfBoundsException: " + index);
        } finally {
            scanner.close();
        }
    }
}
