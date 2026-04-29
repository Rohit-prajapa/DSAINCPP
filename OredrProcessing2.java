
import java.util.Scanner;
public class OredrProcessing2 {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);

        double[] price={500,1200,700,300};
        double total=0;
        for(int i=0; i<price.length; i++){
            total+=price[i];
        }

        if(total>2000){
            total=total-200;
        }

        System.out.println("total bill is :"+total);

        double gst=total*0.18;
        double Final=(total+gst);
        System.out.println("bill after gst is :"+Final);

        int coupon;
        System.out.println("enter the coupon that u have: ");
        coupon=sc.nextInt();

        Final=Final-coupon;
        System.out.println("after applied coupon final price is :"+Final);

        if(price.length==0){
            System.out.println("cart is empty");
        }
        else{
            System.out.println("cart is not empty");
        }
    }
}
// the concept which i have used are as follow
// 1. calculate sum of all price in given price arr;
// 2.check condition if total>2000 total-200;

