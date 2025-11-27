import java.util.Scanner;

abstract class Student {
    int rollNo;
    int regNo;

    void getInput(int rollNo, int regNo) {
        this.rollNo = rollNo;
        this.regNo = regNo;
    }

    abstract void course();
}

class Kiitian extends Student {
    @Override
    void course() {
        System.out.println("Course: Computer Science");
    }
}

public class q1 {
    public static void main(String[] args) {
        Kiitian kiitian = new Kiitian();
        kiitian.getInput(101, 2023);
        System.out.println("Roll No: " + kiitian.rollNo);
        System.out.println("Reg No: " + kiitian.regNo);
        kiitian.course();
    }
}
