import java.util.Scanner;

public class ps12 {
    public static void main(String[] args) {
        Scanner inp=new Scanner(System.in);
        System.out.println("Minimum balance : ");
        float minball = inp.nextFloat();
        if(minball<=1000)
        {
            System.out.println("");
            return;
        }
        System.out.println("Withdrawl ammount : ");
        float withdrawl = inp.nextFloat();
    }
}
