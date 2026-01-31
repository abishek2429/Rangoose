import org.w3c.dom.ranges.Range;

import java.util.Scanner;
public class ps4
{
    public static void main(String[] args)
    {
        Scanner inp=new Scanner(System.in);
        double fnum = inp.nextDouble();
        double snum = inp.nextDouble();
        if(fnum >=0 && snum>=0)
        {
            if(fnum <=1 && snum<=1)
            {
                System.out.println("TRUE");
            }
            else
            {
                System.out.println("FALSE");
            }
        }
        else{
            System.out.println("FALSE");
        }
    }
}
