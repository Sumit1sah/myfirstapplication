import java.util.Scanner;
public class q4 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter a String: ");
        String str = sc.nextLine();
	System.out.println("The string after changing the case is " + str.toUpperCase());
        System.out.println("The string after reversing is " + new StringBuilder(str).reverse());
        System.out.print("Enter the second string for comparison: ");
        String str2 = sc.nextLine();
        System.out.println("The difference between ASCII value is " + str.compareTo(str2));
        System.out.print("Enter the string to be inserted into first string: ");
        String insertStr = sc.nextLine();
        System.out.println("The string after insertion is: " + str + " " + insertStr);
        System.out.println("Uppercase: " + str.toUpperCase());
        System.out.println("Lowercase: " + str.toLowerCase());
        System.out.print("Enter a character: ");
        char ch = sc.next().charAt(0);
        int pos = str.indexOf(ch);
        System.out.println(pos != -1 ? "Position of entered character: " + pos : "Entered character is not present");
        System.out.println("Entered string is " + 
            (str.equalsIgnoreCase(new StringBuilder(str).reverse().toString()) ? "" : "not ") + "palindrome");
	System.out.print("Enter a String for counting: ");
        sc.nextLine();
        String countStr = sc.nextLine();
        int vowels = 0, consonants = 0;
        String[] words = countStr.split("\\s+");
        for(char c : countStr.toLowerCase().toCharArray()) {
            if("aeiou".indexOf(c) != -1) vowels++;
            else if(Character.isLetter(c)) consonants++;
        }
        System.out.println("No. of words: " + words.length);
        System.out.println("No. of vowels: " + vowels);
        System.out.println("No. of consonants: " + consonants);
        sc.close();
    }
}