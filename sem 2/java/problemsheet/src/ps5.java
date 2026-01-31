import java.util.Scanner;

public class ps5 {
    public static void main(String[] args)
    {
        Scanner inp=new Scanner(System.in);
        int fnum = inp.nextInt();
        int snum = inp.nextInt();
        int tnum = inp.nextInt();
        if(fnum==snum) {
            if (fnum == tnum) {
                System.out.println("ALL numbers are equal");
                return;
            } else {
                System.out.println("Neither all are equal or different");
                return;
            }
        } else if (snum==tnum) {
            System.out.println("Neither all are equal or different");
        }
        else if(tnum==fnum)
        {
            System.out.println("Neither all are equal or different");
        }
        else
        {
            System.out.println("All numbers different");
        }

    }
}
