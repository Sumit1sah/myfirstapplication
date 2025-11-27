import java.util.*;
public class oddeven {
public static void main(String[] args) {
    int[] number;
    number = new int[10];
    Scanner sc = new Scanner(System.in);
    int evenCount = 0, oddCount = 0;
    System.out.println("Enter the 10 number");
    for(int i=1;i<=10;i++){
        number[i]=sc.nextInt();
    }
    for( int i=1;i<=10;i++){
        if( number[i]%2==0){
            evenCount++;
        }else{
            oddCount++;
        }
    }
    System.out.println("even count is "+evenCount);
    System.out.println("odd count is "+oddCount);
}
}