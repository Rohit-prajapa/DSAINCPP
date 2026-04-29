
import java.util.Scanner;

public class RatingAnalyzer {
    public static void main(String[] args) {
        Scanner sc=new Scanner(System.in);
        int[] rating={4,5,3,4,5};
        int sum=0;
        int mx=rating[0];
        for(int i=0; i<rating.length; i++){
            sum=sum+rating[i];
           if(rating[i]>mx) 
            mx=rating[i];
        }
        double avg=(double) sum/(rating.length);

        System.out.println("averrage rating is :"+avg);
        System.out.println("max rating is :"+mx);

        for(int i=0; i<rating.length; i++){
            if(rating[i]==mx){
                System.out.print("rastorant :"+(i+1));
            }
            System.out.println();
        }
        
    }
}
