import java.util.Scanner;

public class functions
{
    public static void main(String[] args)
    {
        Scanner inp=new Scanner(System.in);
        System.out.print("Hours : ");
        int hours= inp.nextInt();
        int minutes=convert(hours);
        System.out.println("minutes : "+minutes);
    }
    static int convert(int hours)
    {
        int min=hours*60;
        return min;
    }
}
