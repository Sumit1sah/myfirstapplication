import java.io.*;
import java.util.Scanner;

public class q2 {
    public static void main(String[] args) throws IOException {
        Scanner sc = new Scanner(System.in);
        
        System.out.print("Enter source filename: ");
        String src = sc.nextLine();
        System.out.print("Enter destination filename: ");
        String dest = sc.nextLine();
        
        try (FileReader fr = new FileReader(src);
             FileWriter fw = new FileWriter(dest)) {
            int c;
            while((c = fr.read()) != -1) {
                fw.write(c);
            }
        }
        
        try (FileInputStream fis = new FileInputStream(src);
             FileOutputStream fos = new FileOutputStream(dest + "_byte")) {
            byte[] buffer = new byte[1024];
            int length;
            while((length = fis.read(buffer)) > 0) {
                fos.write(buffer, 0, length);
            }
        }
        
        System.out.println("File Copied");
        sc.close();
    }
}