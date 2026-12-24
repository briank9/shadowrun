// STATUS: MATCH
// DOES: [Animation] Collects the animations of a pose mix together with their total weights.
// NAME: PoseTree::CollectWeights_004ba160
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
inline double MulD(double a, double b) { return a * b; }
struct Node {
    float weight; float Weight() const { return weight; }
    int type;
    int pad8;
    Vec<Node*> children;
};
struct Tree {
    void AccumulateWeights(Node* node, Vec<Node*>& out, float w, float& total);
};
// FUNCTION: 004ba160
void Tree::AccumulateWeights(Node* node, Vec<Node*>& out, float w, float& total)
{
    if (node->type == 2 && node->weight > 0.0f) {
        total = total + w;
        node->weight = w / total;
        out.PushBack(node);
    }
    for (int i = 0; i < node->children.count; i++) {
        Node* c = node->children.arr.data[i];
        float cw = w * (*node->children.arr.data[i]).weight;
        if (cw > 0.0f) AccumulateWeights(c, out, cw, total);
    }
}
