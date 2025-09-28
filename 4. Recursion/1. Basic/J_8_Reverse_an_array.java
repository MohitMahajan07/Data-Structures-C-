import java.util.Scanner;

public class J_8_Reverse_an_array 
{
    public void reverse(int l, int r, int arr[])
    {
        if(l >= r) 
        {
            System.out.print("Reversed array : ");
            for(int i = 0; i < 10; i++)
            {
                System.out.print(arr[i] + " ");
            }
            return;
        }

        // Swap
        {
            int temp = arr[l];
            arr[l] = arr[r];
            arr[r] = temp;
        }

        reverse(l+1, r-1, arr);
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_8_Reverse_an_array ob = new J_8_Reverse_an_array();

        int[] arr = new int[10];

        for(int i = 0; i < 10; i++)
        {
            System.out.print("Enter " + i + " value : ");
            arr[i] = in.nextInt();
        }

        System.out.print("You array : ");
        for(int i = 0; i < 10; i++)
        {
            System.out.print(arr[i] + " ");
        }
        System.out.println();
        ob.reverse(0, 9, arr);
    }
}
