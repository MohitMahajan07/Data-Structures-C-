/*
    Q.  You are given an image represented by an m x n grid of integers image, where image[i][j] represents the pixel value of the image. \
        You are also given three integers sr, sc, and color. Your task is to perform a flood fill on the image starting from the pixel image[sr][sc].

        To perform a flood fill:

        Begin with the starting pixel and change its color to color.
        Perform the same process for each pixel that is directly adjacent (pixels that share a side with the original pixel, either horizontally or 
        vertically) and shares the same color as the starting pixel.
        Keep repeating this process by checking neighboring pixels of the updated pixels and modifying their color if it matches the original color 
        of the starting pixel.
        The process stops when there are no more adjacent pixels of the original color to update.
        Return the modified image after performing the flood fill.
*/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
private:
    void dfs(vector<vector<int>>& image, vector<vector<int>>& ans, int row, int col, int newColor, int drow[], int dcol[], int iniColor)
    {
        // Marking the cell with new color
        ans[row][col] = newColor;    

        // Getting the size of image
        int n = image.size(), m = image[0].size();

        // Calling the DFS for all possible neighbours
        for(int i = 0; i < 4; i++)
        {
            // new cells 
            int nrow = row + drow[i];
            int ncol = col + dcol[i];

            // Check if the cell is colored or can be colored 
            if(nrow >= 0 && nrow < n && ncol >= 0 && ncol < m &&
                image[nrow][ncol] == iniColor && ans[nrow][ncol] != newColor)
            {
                dfs(image, ans, nrow, ncol, newColor, drow, dcol, iniColor);
            }
        }
    }

public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color)
    {
        // Extracting the details
        int iniColor = image[sr][sc];
        vector<vector<int>> ans = image;
        
        // row and coloumn changes
        int drow[] = {-1, 0, 1, 0};
        int dcol[] = {0, 1, 0, -1};

        // dfs call
        dfs(image, ans, sr, sc, color, drow, dcol, iniColor);

        return ans;
    }
};

int main()
{
    Solution ob;
    vector<vector<int>> img = {{1,1,1}, {2,2,0}, {2,2,2}};
    vector<vector<int>> newImg = ob.floodFill(img, 2, 0, 3);

    for(int i = 0; i < img.size(); i++)
    {
        for(int j = 0; j < img[0].size(); j++)
        {
            cout << newImg[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}