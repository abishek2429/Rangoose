import java.util.Scanner;

public class ps6
{
    public static void main(String[] args)
    {
        Scanner inp=new Scanner(System.in);
        int fnum = inp.nextInt();
        int snum = inp.nextInt();
        int tnum = inp.nextInt();
        if(fnum<snum)
        {
            if(snum < tnum)
            {
                System.out.println("Increasing");
            }
            else
            {
                System.out.println("Neither increasing or decreasing");
            }
        }
        else if(tnum<snum)
        {
            if(snum<fnum)
            {
                System.out.println("Decreasing");
            }
            else {
                System.out.println("Neither increasing or decreasing");
            }
        }
        else
        {
            System.out.println("Neither increasing or decreasing");
        }
    }

}
