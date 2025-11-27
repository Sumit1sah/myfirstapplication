import java.util.Scanner;

class Rectangle {
    private double length;
    private double breadth;
    
    public Rectangle() {
        this.length = 0;
        this.breadth = 0;
    }
    public Rectangle(double length, double breadth) {
        this.length = length;
        this.breadth = breadth;
    }
    public double calculateArea() {
        return length * breadth;
    }

    public static void main(String[] args) {
        Rectangle defaultRectangle = new Rectangle();
        System.out.println("Using default constructor:");
        System.out.println("Length: " + defaultRectangle.length);
        System.out.println("Breadth: " + defaultRectangle.breadth);
        System.out.println("Area: " + defaultRectangle.calculateArea());

        Scanner scanner = new Scanner(System.in);
        System.out.print("\nEnter the length of the rectangle: ");
        double length = scanner.nextDouble();
        System.out.print("Enter the breadth of the rectangle: ");
        double breadth = scanner.nextDouble();

        Rectangle parameterizedRectangle = new Rectangle(length, breadth);
        System.out.println("\nUsing parameterized constructor:");
        System.out.println("Length: " + parameterizedRectangle.length);
        System.out.println("Breadth: " + parameterizedRectangle.breadth);
        System.out.println("Area: " + parameterizedRectangle.calculateArea());

        scanner.close();
    }
}