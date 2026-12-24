// STATUS: MATCH
// DOES: [Input] Replaces the second list of button assignments of a player.
// NAME: PlayerProfiles_SetSecondBindings
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair { int a; int b; };

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
};

struct Node {
    char pad[0xa1];
    char dirty;          // +0xa1
    char pad2[0xac - 0xa2];
    Array<Pair> arr;     // +0xac
};

struct NodeSet {
    Node* nodes[1];
    void ApplyTransformAndUpdate(int* p);   // 0x736d20
    void AssignAndMarkDirty(int* p, const Array<Pair>* src);
};

// FUNCTION: 00738160
void NodeSet::AssignAndMarkDirty(int* p, const Array<Pair>* src) {
    Node* n = nodes[*p];
    n->arr = *src;
    n->dirty = 1;
    ApplyTransformAndUpdate(p);
}
