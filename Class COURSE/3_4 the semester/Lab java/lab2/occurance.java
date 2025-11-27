import java.util.*;

class occurance{
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter numbers: ");
        String[] numbers = scanner.nextLine().split(" ");

        Map<Integer, Integer> occurrences = new HashMap<>();
        for (String num : numbers) {
            int number = Integer.parseInt(num);
            occurrences.put(number, occurrences.getOrDefault(number, 0) + 1);
        }

        for (Map.Entry<Integer, Integer> entry : occurrences.entrySet()) {
            System.out.println(entry.getKey() + " occurs " + entry.getValue() + " times");
        }
    }
}
