// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Empties a pose mix so that it can be filled again for the next picture.
// NAME: PoseTree::Clear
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
struct NodeList { Vec<Node*> v; void PushBack(Node* n); };   // 0x4b9c80
struct Node {
    int pad[3];
    Vec<Node*> children;
    void Flatten(NodeList* out);                    // 0x4ba550
};
struct NodeVec {
    int count;
    int reserved;
    Array<Node*> arr;
    NodeVec();                            // 0x4b9920
    ~NodeVec();                           // 0x4b9800
    NodeVec& operator=(const NodeVec& o); // 0x4ba990
    __forceinline void SetCount(int n) { ((Vec<Node*>*)this)->SetCount(n); }
};
struct Blender {
    NodeList nodes;
    Vec<NodeVec> lists;
    int cur;
    void Reset();
};

// FUNCTION: 004bb530
void Blender::Reset()
{
    int n = nodes.v.count;
    for (int i = 0; i < n; i++) {
        nodes.v.arr.data[i]->Flatten(&nodes);
        nodes.PushBack(nodes.v.arr.data[i]);
    }
    nodes.v.SetCount(0);
    for (int i = 0; i < lists.count; i++)
        lists.arr.data[i].SetCount(0);
    lists.SetCount(0);
    cur = -1;
}
