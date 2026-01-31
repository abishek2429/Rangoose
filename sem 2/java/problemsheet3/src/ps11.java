import java.util.Scanner;

public class ps11 {
    public static void main(String[] args) {
        Scanner inp=new Scanner(System.in);
        System.out.print("Consumer name : ");
        String name=inp.next();
        System.out.print("units consumed : ");
        int  units = inp.nextInt();
        float bill;
        if(units<=100)
        {
            bill = units * 1.50f;
        }
        else if(units<=200)
        {
            bill = (100 * 1.50f) + (units - 100)*2.50f;
        }
        else
        {
            bill = 100 * 1.50f + 100 * 2.50f + (units - 200) * 4.00f;
        }

        System.out.println("Total Bill amount : "+bill);

    }
}
