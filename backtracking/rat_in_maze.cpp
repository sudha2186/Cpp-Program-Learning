#include <iostream>
#include <vector>
using namespace std;

void getAns(vector<vector<int>> &mat, int r, int c, vector<string> &ans, string path)
{
    int n = mat.size();

    if (r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || mat[r][c] == -1) // here first check the value of r and c is valid or not then we check mat[r][c] == 0 this condition
        return;

    if (r == n - 1 && c == n - 1)
    {
        ans.push_back(path);
        return;
    }

    mat[r][c] = -1;

    getAns(mat, r + 1, c, ans, path + 'D');
    getAns(mat, r - 1, c, ans, path + 'U');
    getAns(mat, r, c + 1, ans, path + 'R');
    getAns(mat, r, c - 1, ans, path + 'L');
    mat[r][c] = 1;
}

vector<string> solution(vector<vector<int>> &mat)
{
    vector<string> ans;
    string path = "";
    if (mat[0][0] == 0)
        return ans;

    getAns(mat, 0, 0, ans, path);

    return ans;
}

int main()
{
    vector<vector<int>> mat = {
        {1,0,0,0},
        {1,1,0,1},
        {1,1,0,0},
        {0,1,1,1}
    };

    vector<string> ans = solution(mat);

    for (string s : ans)
        cout << s << " ";

    return 0;
}
