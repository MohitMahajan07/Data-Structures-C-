import java.util.Scanner;

public class J_2_Bubble_sort 
{
    void sort(int arr[], int n)
    {
        for(int i = 1; i <= n; i++)
        {
            for(int j = 0; j <= n-i-1; j++)
            {
                if(arr[j] > arr[j+1])
                {
                    int temp = arr[j];
                    arr[j] = arr[j+1];
                    arr[j+1] = temp;
                }
            }
        }
    }
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_2_Bubble_sort ob = new J_2_Bubble_sort();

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
