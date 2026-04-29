import java.util.Scanner;

public class OrderProcessing{
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        int n;
        double price, qty, total = 0;

        System.out.print("Enter number of items: ");
        n = sc.nextInt();

        for (int i = 1; i <= n; i++) {
            System.out.println("Item " + i);

            System.out.print("Enter price: ");
            price = sc.nextDouble();

            System.out.print("Enter quantity: ");
            qty = sc.nextDouble();

            total = total + (price * qty);
        }

        System.out.println("Total Bill = " + total);
    }
}