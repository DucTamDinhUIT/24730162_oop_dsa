#include <iostream>
#include <cstdlib>      // malloc, free
#include <queue>        // priority_queue
#include <vector>
#include <stdexcept>
using namespace std;

// 1) DỄ: Heap memory kiểu C (malloc/free)
void ex1_malloc_free() {
    int* p = (int*)malloc(sizeof(int));
    if (!p) return;
    *p = 42;
    cout << "[Ex1] malloc/free: " << *p << endl;
    free(p);
}

// 2) DỄ+: Heap memory kiểu C++ (new/delete)
void ex2_new_delete() {
    int* p = new int(99);
    cout << "[Ex2] new/delete: " << *p << endl;
    delete p;
}

// 3) TRUNG BÌNH: Mảng động 2 chiều trên heap
void ex3_2d_dynamic_array() {
    int rows = 2, cols = 3;
    int** a = new int*[rows];
    for (int i = 0; i < rows; ++i) {
        a[i] = new int[cols];
    }

    int val = 1;
    for (int i = 0; i < rows; ++i)
        for (int j = 0; j < cols; ++j)
            a[i][j] = val++;

    cout << "[Ex3] 2D dynamic array:\n";
    for (int i = 0; i < rows; ++i) {
        for (int j = 0; j < cols; ++j) cout << a[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < rows; ++i) delete[] a[i];
    delete[] a;
}

// 4) KHÁ: Heap data structure dùng STL (max-heap)
void ex4_priority_queue() {
    priority_queue<int> pq; // max-heap
    pq.push(5);
    pq.push(1);
    pq.push(9);
    pq.push(3);

    cout << "[Ex4] priority_queue (max-heap): ";
    while (!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl;
}

// 5) KHÓ HƠN: Tự cài MinHeap
class MinHeap {
    vector<int> h;

    void up(int i) {
        while (i > 0) {
            int p = (i - 1) / 2;
            if (h[p] <= h[i]) break;
            swap(h[p], h[i]);
            i = p;
        }
    }

    void down(int i) {
        int n = (int)h.size();
        while (true) {
            int l = 2 * i + 1, r = 2 * i + 2, m = i;
            if (l < n && h[l] < h[m]) m = l;
            if (r < n && h[r] < h[m]) m = r;
            if (m == i) break;
            swap(h[i], h[m]);
            i = m;
        }
    }

public:
    void push(int x) {
        h.push_back(x);
        up((int)h.size() - 1);
    }

    int top() const {
        if (h.empty()) throw runtime_error("heap rong");
        return h[0];
    }

    void pop() {
        if (h.empty()) throw runtime_error("heap rong");
        h[0] = h.back();
        h.pop_back();
        if (!h.empty()) down(0);
    }

    bool empty() const { return h.empty(); }
};

void ex5_manual_min_heap() {
    MinHeap mh;
    mh.push(7);
    mh.push(2);
    mh.push(10);
    mh.push(1);
    mh.push(5);

    cout << "[Ex5] manual MinHeap: ";
    while (!mh.empty()) {
        cout << mh.top() << " ";
        mh.pop();
    }
    cout << endl;
}

int main() {
    ex1_malloc_free();
    ex2_new_delete();
    ex3_2d_dynamic_array();
    ex4_priority_queue();
    ex5_manual_min_heap();
    return 0;
}