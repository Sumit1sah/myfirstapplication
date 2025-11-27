import java.util.Scanner;

public class q1 {

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        
        System.out.print("Enter a String: ");
        String str = scanner.nextLine();
        
        // i) Change case
        String changedCase = changeCase(str);
        System.out.println("The string after changing the case is " + changedCase);
        System.out.println();
        
        // ii) Reverse string
        String reversed = reverseString(str);
        System.out.println("The string after reversing is " + reversed);
        System.out.println();
        
        // iii) Compare strings
        System.out.print("Enter the second string for comparison: ");
        String str2 = scanner.nextLine();
        compareStrings(str, str2);
        System.out.println();
        
        // iv) Insert string
        System.out.print("Enter the string to be inserted into first string: ");
        String toInsert = scanner.nextLine();
        String inserted = insertString(str, toInsert, str.length());
        System.out.println("The string after insertion is: " + inserted);
        System.out.println();
        
        // v) Convert case
        System.out.println("Uppercase: " + str.toUpperCase());
        System.out.println("Lowercase: " + str.toLowerCase());
        System.out.println();
        
        // vi) Check character
        System.out.print("Enter a character: ");
        char ch = scanner.nextLine().charAt(0);
        checkCharacter(str, ch);
        System.out.println();
        
        // vii) Check palindrome
        checkPalindrome(str);
        System.out.println();
        
        // viii) Count words, vowels, consonants
        countComponents(str);
        
        scanner.close();
    }
    
    // i) Change case of string
    public static String changeCase(String str) {
        StringBuilder result = new StringBuilder();
        for (char c : str.toCharArray()) {
            if (Character.isUpperCase(c)) {
                result.append(Character.toLowerCase(c));
            } else if (Character.isLowerCase(c)) {
                result.append(Character.toUpperCase(c));
            } else {
                result.append(c);
            }
        }
        return result.toString();
    }
    
    // ii) Reverse string
    public static String reverseString(String str) {
        return new StringBuilder(str).reverse().toString();
    }
    
    // iii) Compare strings
    public static void compareStrings(String str1, String str2) {
        int difference = 0;
        int minLength = Math.min(str1.length(), str2.length());
        
        for (int i = 0; i < minLength; i++) {
            difference += Math.abs(str1.charAt(i) - str2.charAt(i));
        }
        
        difference += Math.abs(str1.length() - str2.length());
        System.out.println("The difference between ASCII value is " + difference);
    }
    
    // iv) Insert string
    public static String insertString(String original, String toInsert, int position) {
        if (position > original.length()) {
            position = original.length();
        }
        return original.substring(0, position) + " " + toInsert + original.substring(position);
    }
    
    // vi) Check character position
    public static void checkCharacter(String str, char ch) {
        int position = str.toLowerCase().indexOf(Character.toLowerCase(ch));
        if (position != -1) {
            System.out.println("Position of entered character: " + (position + 1));
        } else {
            System.out.println("Entered character is not present");
        }
    }
    
    // vii) Check palindrome
    public static void checkPalindrome(String str) {
        String cleanStr = str.replaceAll("[^a-zA-Z]", "").toLowerCase();
        String reversed = new StringBuilder(cleanStr).reverse().toString();
        
        if (cleanStr.equals(reversed)) {
            System.out.println("Entered string is palindrome");
        } else {
            System.out.println("Entered string is not a palindrome");
        }
    }
    
    // viii) Count words, vowels, consonants
    public static void countComponents(String str) {
        // Count words
        String[] words = str.split("\\s+");
        int wordCount = words.length;
        
        // Count vowels and consonants
        int vowelCount = 0;
        int consonantCount = 0;
        String lowerStr = str.toLowerCase();
        
        for (char c : lowerStr.toCharArray()) {
            if (Character.isLetter(c)) {
                if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
                    vowelCount++;
                } else {
                    consonantCount++;
                }
            }
        }
        
        System.out.println("No. of words: " + wordCount);
        System.out.println("No. of vowels: " + vowelCount);
        System.out.println("No. of consonants: " + consonantCount);
    }
}