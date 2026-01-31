import com.sun.security.jgss.GSSUtil;

import java.util.Scanner;

public class ps1
{
    public static void main(String[] args)
    {
        Scanner inp = new Scanner(System.in);
        System.out.print("celsius : ");
        float celsius = inp.nextFloat();
        float fahrenheit = (9f/5f) * celsius + 32;
        System.out.print("fahrenheit : ");
        System.out.println(fahrenheit);
    }
}
