// class Solution {
//     int n, m;
//     vector<vector<int>> ans;

//     void find(vector<vector<int>>& land, vector<vector<bool>>& vis, int si,
//               int sj) {
//         int i = si;
//         int j = sj;

//         while (i < n) {
//             j = sj;
//             if (land[i][j] == 0) {
//                 break;
//             }
//             while (j < m) {
//                 if (land[i][j] == 1) {
//                     vis[i][j] = true;
//                     j++;
//                 } else {
//                     break;
//                 }
//             }
//             i++;
//         }

//         ans.push_back({si, sj, i - 1, j - 1});
//     }

//     void travel(vector<vector<int>>& land, vector<vector<bool>>& vis, int si,
//                 int sj) {
//         if (si < 0 || si >= n || sj < 0 || sj >= m) {
//             return;
//         }
//         if (!vis[si][sj]) {

//             vis[si][sj] = true;

//             if (land[si][sj] == 1) {
//                 find(land, vis, si, sj);
//             }
//         }
//         if (si == n - 1 && sj == m - 1) {
//             return;
//         }

//         if (sj == m - 1) {
//             travel(land, vis, si + 1, 0);
//         } else {
//             travel(land, vis, si, sj + 1);
//         }
//     }

// public:
//     vector<vector<int>> findFarmland(vector<vector<int>>& land) {
//         n = land.size();
//         m = land[0].size();

//         vector<vector<bool>> vis(n, (vector<bool>(m, false)));
//         travel(land,vis,0,0);

//         return ans;

//     }
// };



class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size(), m = land[0].size();
        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (land[i][j] == 1) {

                    int x = i, y = j;

                    while (x + 1 < n && land[x + 1][j] == 1)
                        x++;

                    while (y + 1 < m && land[i][y + 1] == 1)
                        y++;

                    ans.push_back({i, j, x, y});

                    for (int a = i; a <= x; a++) {
                        for (int b = j; b <= y; b++) {
                            land[a][b] = 0;
                        }
                    }
                }
            }
        }

        return ans;
    }
};