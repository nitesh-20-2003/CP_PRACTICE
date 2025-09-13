#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

using namespace std;

int N, M;
vector<vector<bool>> original;
int min_operations = INT_MAX;

void calculate_operations(const vector<vector<int>>& cycles) {
    vector<vector<bool>> target(N + 1, vector<bool>(N + 1, false));
    for (const auto& cycle : cycles) {
        int k = cycle.size();
        for (int i = 0; i < k; ++i) {
            int u = cycle[i];
            int v = cycle[(i + 1) % k];
            target[u][v] = true;
            target[v][u] = true;
        }
    }
    
    int operations = 0;
    for (int u = 1; u <= N; ++u) {
        for (int v = u + 1; v <= N; ++v) {
            if (original[u][v] && !target[u][v]) {
                operations++;
            } else if (!original[u][v] && target[u][v]) {
                operations++;
            }
        }
    }
    
    if (operations < min_operations) {
        min_operations = operations;
    }
}

void generate_cycle_covers(vector<int>& remaining, vector<vector<int>>& cycles) {
    if (remaining.empty()) {
        calculate_operations(cycles);
        return;
    }
    
    int start = remaining[0];
    vector<int> new_remaining(remaining.begin() + 1, remaining.end());
    
    for (int k = 3; k <= remaining.size(); ++k) {
        vector<int> cycle;
        cycle.push_back(start);
        vector<int> temp_new_remaining = new_remaining;
        
        vector<bool> selected(temp_new_remaining.size(), false);
        fill(selected.begin(), selected.begin() + (k - 1), true);
        
        do {
            vector<int> current_cycle = cycle;
            vector<int> next_remaining;
            for (int i = 0; i < temp_new_remaining.size(); ++i) {
                if (selected[i]) {
                    current_cycle.push_back(temp_new_remaining[i]);
                } else {
                    next_remaining.push_back(temp_new_remaining[i]);
                }
            }
            cycles.push_back(current_cycle);
            generate_cycle_covers(next_remaining, cycles);
            cycles.pop_back();
        } while (prev_permutation(selected.begin(), selected.end()));
    }
}

int main() {
    cin >> N >> M;
    
    original.assign(N + 1, vector<bool>(N + 1, false));
    for (int i = 0; i < M; ++i) {
        int a, b;
        cin >> a >> b;
        original[a][b] = true;
        original[b][a] = true;
    }
    
    vector<int> vertices;
    for (int i = 1; i <= N; ++i) {
        vertices.push_back(i);
    }
    
    vector<vector<int>> cycles;
    generate_cycle_covers(vertices, cycles);
    
    cout << min_operations << endl;
    
    return 0;
}