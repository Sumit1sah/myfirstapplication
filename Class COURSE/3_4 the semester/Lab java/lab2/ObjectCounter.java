class ObjectCounter {
    static int objectCount = 0;

    ObjectCounter() {
        objectCount++;
    }

    static void displayCount() {
        System.out.println("Number of objects created: " + objectCount);
    }

    public static void main(String[] args) {
        ObjectCounter obj1 = new ObjectCounter();
        ObjectCounter obj2 = new ObjectCounter();
        ObjectCounter obj3 = new ObjectCounter();
        
        ObjectCounter.displayCount();
    }
}
