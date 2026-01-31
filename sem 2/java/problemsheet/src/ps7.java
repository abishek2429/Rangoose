import java.util.Scanner;

public class ps7 {
    public static void main(String[] args) {
        System.out.println("Enter minutes");
        Scanner inp=new Scanner(System.in);
        int minutes = inp.nextInt();
        int sec = convert(minutes);
        System.out.println(sec);
        SumOfTwoNumbers(3,2);
    }
    public static int convert(int a)
    {
        int seconds = a * 60;
        return seconds;
    }
    public static void SumOfTwoNumbers(int a,int b)
    {
        int c=a+b;
        System.out.println("c:" + c);
    }
}



