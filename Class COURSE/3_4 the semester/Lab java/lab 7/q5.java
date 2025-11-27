import java.util.Scanner;
import java.io.*;

public class q5{
    public static void main(String[] args) throws IOException {
        Scanner sc = new Scanner(System.in);
        
        System.out.println("Enter student details - Rollno, name, subject, marks:");
        String data = sc.nextLine() + "\n";
        
        System.out.print("Enter filename to save: ");
        String filename = sc.nextLine();
        FileWriter fw = new FileWriter(filename);
        fw.write(data);
        fw.close();
        System.out.println("\nFile content:");
        BufferedReader br = new BufferedReader(new FileReader(filename));
        String line;
        while((line = br.readLine()) != null) {
            System.out.println(line);
        }
        br.close();
        sc.close();
    }
}