// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Takes all nodes below a node out of the pose mix so that they can be used again.
// NAME: PoseNode::TakeAllChildren
#include <new>
extern void* g_allocHeap;                             // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct HeapTag { int x; };
extern HeapTag g_tag;
inline void* operator new[](unsigned int n, HeapTag&) {
    void* p = Mem_AllocWithTlsHeap(n, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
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
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct Node;
struct NodeList { void PushBack(Node* n); };
struct Node {
    int pad[3];
    Vec<Node*> children;
    void Flatten(NodeList* out);
};

// FUNCTION: 004ba550
void Node::Flatten(NodeList* out) {
    for (int i = 0; i < children.count; i++) {
        children.arr.data[i]->Flatten(out);
        out->PushBack(children.arr.data[i]);
    }
    children.SetCount(0);
}
