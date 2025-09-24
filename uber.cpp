#include <bits/stdc++.h>
using namespace std;

class SegmentTree {
public:
    int n;
    vector<int> tree;
    map<int, int> valueToIdx; // Coordinate compression: value -> index
    vector<int> idxToValue; // Reverse mapping: index -> value

    // Initialize the segment tree based on the input array
    SegmentTree(vector<int>& values) {
        set<int> uniqueValues(values.begin(), values.end());
        for (int val : uniqueValues) idxToValue.push_back(val);

        n = idxToValue.size();
        for (int i = 0; i < n; i++) valueToIdx[idxToValue[i]] = i;

        tree.resize(4 * n, 0);
    }

    // Update the segment tree at the specified index
    void update(int value, int delta, int node = 1, int l = 0, int r = -1) {
        if (r == -1) r = n - 1;
        int idx = valueToIdx[value];
        if (l == r) {
            tree[node] += delta;
            return;
        }
        int mid = (l + r) / 2;
        if (idx <= mid)
            update(value, delta, 2 * node, l, mid);
        else
            update(value, delta, 2 * node + 1, mid + 1, r);
        tree[node] = tree[2 * node] + tree[2 * node + 1];
    }

    // Query the segment tree for the count of a specific value
    int query(int value, int node = 1, int l = 0, int r = -1) {
        if (r == -1) r = n - 1;
        if (!hasValue(value)) return 0; // If value does not exist
        int idx = valueToIdx[value];
        if (l == r) return tree[node];
        int mid = (l + r) / 2;
        if (idx <= mid)
            return query(value, 2 * node, l, mid);
        else
            return query(value, 2 * node + 1, mid + 1, r);
    }

    // Check if a value exists in the segment tree
    bool hasValue(int value) {
        return valueToIdx.find(value) != valueToIdx.end();
    }

    // Add a new value to the segment tree (if it doesn't already exist)
    void addValue(int value) {
        if (!hasValue(value)) {
            idxToValue.push_back(value);
            valueToIdx[value] = idxToValue.size() - 1;
            n++;
            tree.resize(4 * n); // Resize only when necessary
            update(value, 0); // Initialize its count to zero
        }
    }
};

// Function to handle all the queries
vector<int> solution(vector<int> a, vector<int> b, vector<vector<int>> queries) {
    SegmentTree segTree(b);

    // Initialize the segment tree with all values of b
    for (int val : b) segTree.update(val, 1);

    vector<int> ans;

    for (auto& query : queries) {
        int type = query[0];

        if (type == 1) { // Query for pairs a[i] + b[j] = x
            int x = query[1];
            int pairCount = 0;

            // For each value in a, find the complement in b
            for (int val : a) {
                int complement = x - val;
                pairCount += segTree.query(complement);
            }
            ans.push_back(pairCount);
        } else if (type == 0) { // Update b[j] to a new value
            int index = query[1];
            int newValue = query[2];
            int oldValue = b[index];

            // If the old value is still in the segment tree, decrement it
            segTree.update(oldValue, -1);

            // Add the new value to the segment tree if it's not already there
            segTree.addValue(newValue);

            // Increment the new value count in the segment tree
            segTree.update(newValue, +1);

            // Update b array
            b[index] = newValue;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    cin >> x;
    vector<int> a(x);
    for (int i = 0; i < x; i++) {
        cin >> a[i];
    }

    int y;
    cin >> y;
    vector<int> b(y);
    for (int i = 0; i < y; i++) {
        cin >> b[i];
    }

    int z;
    cin >> z;
    vector<vector<int>> queries(z);
    
    for (int i = 0; i < z; i++) {
        int type;
        cin >> type;
        queries[i].push_back(type);
        
        if (type == 1) {
            int x;
            cin >> x;
            queries[i].push_back(x);
        } else {
            int idx, newValue;
            cin >> idx >> newValue;
            queries[i].push_back(idx);
            queries[i].push_back(newValue);
        }
    }

    vector<int> ans = solution(a, b, queries);
    
    for (int val : ans) {
        cout << val << "\n"; // Print each answer on a new line.
    }

    return 0;
}
