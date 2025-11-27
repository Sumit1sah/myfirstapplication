import java.util.*;
public class sorting {
public static void main(String[] args) {
Scanner sc = new Scanner(System.in);
System.out.print("Enter the number of elements: ");
int size = sc.nextInt();
int[] numbers = new int[size];
System.out.println("Enter the numbers:");
for (int i = 0; i < size; i++) {
System.out.print("Number " + (i + 1) + ": ");
numbers[i] = sc.nextInt();
}
Arrays.sort(numbers);
System.out.println("Numbers in ascending order:");
for (int number : numbers) {
System.out.print(number + " ");
}
}
}