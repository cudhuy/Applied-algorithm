#include <bits/stdc++.h>
using namespace std;
 
void tsp(int graph[][5], vector<bool>& v, int currPos,
         int n, int count, int cost, int& answer)
{
 
    if (count == n && graph[currPos][0]) {
        answer = min(answer, cost + graph[currPos][0]);
        return;
    }
 
    for (int i = 0; i < n; i++) {
        if (!v[i] && graph[currPos][i]) {
 
            v[i] = true;
            tsp(graph, v, i, n, count + 1,
                cost + graph[currPos][i], answer);
 
            v[i] = false;
        }
    }
};
 
int main()
{
    int n = 4;
 
    int graph[][5] = {
                    {0, 3, 14, 18, 15},
                    {3, 0, 4, 22, 20},
                    {17, 9, 0, 16, 4},
                    {9, 20, 7, 0, 18},
                    {9, 15, 11, 5, 0}
    };
 
    vector<bool> v(n);
    for (int i = 0; i < n; i++)
        v[i] = false;
 
    v[0] = true;
    int answer = INT_MAX;
    // if  
    tsp(graph, v, 0, n, 1, 0, answer);
    // cout << ""
 
    cout <<"Chi phi toi thieu : " << answer <<endl;

    return 0;
}