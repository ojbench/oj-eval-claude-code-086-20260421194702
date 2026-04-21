#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Node {
    int left;
    int right;
};

void inorder(int u, const vector<Node>& tree, bool& first) {
    if (u == -1) return;
    inorder(tree[u].left, tree, first);
    if (!first) cout << " ";
    cout << u;
    first = false;
    inorder(tree[u].right, tree, first);
}

void swapNodes(int u, int depth, int k, vector<Node>& tree) {
    if (u == -1) return;
    if (depth % k == 0) {
        swap(tree[u].left, tree[u].right);
    }
    swapNodes(tree[u].left, depth + 1, k, tree);
    swapNodes(tree[u].right, depth + 1, k, tree);
}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    vector<Node> tree(n + 1);
    for (int i = 1; i <= n; ++i) {
        cin >> tree[i].left >> tree[i].right;
    }

    int t;
    cin >> t;
    while (t--) {
        int k;
        cin >> k;
        swapNodes(1, 1, k, tree);
        bool first = true;
        inorder(1, tree, first);
        cout << endl;
    }

    return 0;
}
