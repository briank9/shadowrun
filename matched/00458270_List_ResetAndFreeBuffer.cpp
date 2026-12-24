// STATUS: MATCH
// DOES: [Network] Clears all ping values and the queue of servers to measure.
// NAME: ServerPingData_Clear
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
void __stdcall Ordinal_72(int handle);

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
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};
struct Pair { int a, b; };

struct Node { Node* _Left; Node* _Parent; Node* _Right; };
struct Deq { int d[5]; void _Tidy(); };

struct Obj {
    int comp;          // +0x00
    Node* _Myhead;     // +0x04
    unsigned _Mysize;  // +0x08
    int pad_c[2];
    Deq dq;            // +0x14
    int h;             // +0x28
    Vec<Pair> vec;     // +0x2c
    void _Erase(Node* n);
    void List_ResetAndFreeBuffer();
};

// FUNCTION: 00458270
void Obj::List_ResetAndFreeBuffer() {
    _Erase(_Myhead->_Parent);
    _Myhead->_Parent = _Myhead;
    _Mysize = 0;
    _Myhead->_Left = _Myhead;
    _Myhead->_Right = _Myhead;
    dq._Tidy();
    vec.SetCount(0);
    if (h != 0) {
        Ordinal_72(h);
        h = 0;
    }
}
