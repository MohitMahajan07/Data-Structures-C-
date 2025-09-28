    import java.util.Scanner;

class J_5_Quick_sort
{
    int pIndex(int arr[], int low, int high)
    {
        int pivot = arr[low];
        int i = low;
        int j = high;

        while(i < j)
        {
            while(arr[i] <= pivot && i <= high - 1)
            {
                i++;
            }
            while(arr[j] > pivot && j >= low + 1)
            {
                j--;
            }

            if(i < j)
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        int temp = arr[low];
        arr[low] = arr[j];
        arr[j] = temp;

        return j;

    }

    void quickSort(int arr[], int low, int high)
    {
        if(low < high)
        {
            int pi = pIndex(arr, low , high);

            quickSort(arr, low, pi-1);
            quickSort(arr, pi+1, high);
        }
    }

    public static void main(String[] args) 
    {
        Scanner in = new Scanner(System.in);
        J_5_Quick_sort ob = new J_5_Quick_sort();

        System.out.print("Enter the number of elements of array : ");
        int n = in.nextInt();
        int[] arr = new int[n];
        for(int i = 0; i < n; i++)
        {
            System.out.print("Element " + i + " : "); 
            arr[i] = in.nextInt();
        }

        ob.quickSort(arr, 0, (n-1));

        for(int i = 0; i < n; i++)
        {
            System.out.print(arr[i] + " ");
        } 
        in.close();
    }
}