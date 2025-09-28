import java.util.Scanner;


public class J_2_Print_1_to_n 
{
    public void print(int i, int n)
    {
        if(i > n)
            return;

        System.out.println(i);

        print(i+1, n);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_2_Print_1_to_n ob = new J_2_Print_1_to_n();

        System.out.print("Enter iterations : "); 
        int n = in.nextInt();

        ob.print(1, n);

        in.close();
    }
}
