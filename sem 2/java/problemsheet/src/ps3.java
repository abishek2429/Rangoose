import java.util.Scanner;
public class ps3 {
    public static void main(String[] args)
    {
        Scanner inp = new Scanner(System.in);
        System.out.print("Enter your gender : ");
        String gender = inp.next();
        System.out.print("Enter your weight in kgs : ");
        float weight = inp.nextFloat();
        System.out.println("1. In centimeters");
        System.out.println("2. In meters");
        System.out.print("how do you measure your height(1/2) : ");
        int ch = inp.nextInt();
        System.out.print("Enter your height : ");
        float height = inp.nextFloat();
        switch(ch) {
            case 1:
                height = (height/100f);
                break;
            case 2:
                break;
        }
        float BMI = weight / (height*height);
        System.out.println("BMI : "+BMI);
        if(gender.equals("male") && BMI>=27.8)
        {
            System.out.println("Obesity");
        }
        else if (gender.equals("female") && BMI>=25) {
            System.out.println("Obesity");
        }
    }
}

