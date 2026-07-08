class Solution {
public:
    void dfs(vector<vector<int>>& image, int color, int sr, int sc,
             int initial) {
        int rows = image.size();
        int cols = image[0].size();
        if (sr < 0 or sc < 0 or sr >= rows or sc >= cols)
            return;

        // If the current cell is NOT of the initial color,
        // it doesn't belong to the connected component.
        if (image[sr][sc] != initial)
            return;

        image[sr][sc] = color;
        dfs(image, color, sr + 1, sc, initial);
        dfs(image, color, sr - 1, sc, initial);
        dfs(image, color, sr, sc - 1, initial);
        dfs(image, color, sr, sc + 1, initial);
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {

        int initial = image[sr][sc];

        // If the new color is already the same as the initial color,
        // nothing needs to be changed.
        if (initial == color)
            return image;

        dfs(image, color, sr, sc, initial);

        return image;
    }
};