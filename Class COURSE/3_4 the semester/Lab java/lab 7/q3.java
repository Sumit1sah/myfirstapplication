import java.io.*;
import java.util.Scanner;

public class q3 {
    public static void main(String[] args) throws IOException {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter filename: ");
        String filename = sc.nextLine();
        
        int chars = 0, words = 0, lines = 0;
        BufferedReader br = new BufferedReader(new FileReader(filename));
        
        String line;
        while((line = br.readLine()) != null) {
            lines++;
            chars += line.length();
            words += line.split("\\s+").length;
        }
        br.close();
        
        System.out.println("No. of characters: " + chars);
        System.out.println("No. of lines: " + lines);
        System.out.println("No. of words: " + words);
        sc.close();
    }
}