import java.util.Scanner;

public class J_5_BT_Print_n_to_1 
{
    public void print(int i, int n)
    {
        if(i > n)
            return;

        print(i+1, n);
            
        System.out.println(i);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_5_BT_Print_n_to_1 ob = new J_5_BT_Print_n_to_1();

        System.out.print("Enter iterations : "); 
        int n = in.nextInt();

        ob.print(1, n);

        in.close();
    }
}
