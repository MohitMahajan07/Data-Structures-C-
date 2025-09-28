import java.util.Scanner;

public class J_3_Insertion_sort 
{
    void sort(int arr[], int n)
    {
        for(int i = 0; i < n; i++)
        {
            int j = i;
            while(j > 0 && arr[j-1] > arr[j])
            {
                int temp = arr[j];
                arr[j] = arr[j-1];
                arr[j-1] = temp;
                j--;
            }
        }
    }
    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_3_Insertion_sort ob = new J_3_Insertion_sort();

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
