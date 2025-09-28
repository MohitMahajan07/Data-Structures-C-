import java.util.Scanner;

public class J_1_Print_name_n_times 
{
    public void print(int i, int n, String name)
    {
        if(i > n)
            return;

        System.out.println(i + ". " + name);

        print(i+1, n, name);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_1_Print_name_n_times ob = new J_1_Print_name_n_times();

        System.out.print("Enter iterations : "); 
        int n = in.nextInt();
        System.out.println("Enter name : "); 
        String nam = in.next();

        ob.print(1, n, nam);

        in.close();
    }
}
