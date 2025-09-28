import java.util.*;

public class J_1_Selecion_Sort 
{
    void sort(int arr[], int n)
    {
        for(int i = 0; i < n-1; i++)
        {
            int min = i;

            for(int j = i; j < n; j++)
            {
                if(arr[j] < arr[min])
                    min = j;
            }
            int temp = arr[min];
            arr[min] = arr[i];
            arr[i] = temp;
        }
    }
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_1_Selecion_Sort ob = new J_1_Selecion_Sort();

        System.out.print("Enter the number of elements of array : ");
        int n = in.nextInt();
        int[] arr = new int[n];
        for(int i = 0; i < n; i++)
        {
            System.out.print("Element " + i + " : "); 
            arr[i] = in.nextInt();
        }

        ob.sort(arr, n);

        for(int i = 0; i < n; i++)
        {
            System.out.print(arr[i] + " ");
        } 
        in.close();
    }
}
