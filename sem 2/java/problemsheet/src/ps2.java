import java.util.Scanner;
public class ps2 {
    public static void main(String[] args) {
        Scanner inp=new Scanner(System.in);
        System.out.print("Enter radius : ");
        float radius = inp.nextFloat();
        System.out.print("Enter length : ");
        float length = inp.nextFloat();
        float area = radius * radius;
        float volume = area * length;
        System.out.print("volume : " + volume);
    }
}
