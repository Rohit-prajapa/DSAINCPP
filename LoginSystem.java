
import java.util.Scanner;

public class LoginSystem {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int correctPassword=1234;
        int attemps=3;

        for(int i=1; i<=attemps; i++){
            System.out.println("enter the password");
            int n=sc.nextInt();

            if(n==correctPassword){
                System.out.println("password is correct");
                return;
            }
            else{
                System.out.println("password is incorrect");
            }
        }
        System.out.println("profile lock after 3 attemps: ");
    }
}
