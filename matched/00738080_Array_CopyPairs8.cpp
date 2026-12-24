// STATUS: MATCH
// DOES: [Input] Replaces the first list of button assignments of a player.
// NAME: PlayerProfiles_SetFirstBindings
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Pair {
    int a, b;
};
struct PairArray {
    Pair* data;
    int capacity;
    __forceinline PairArray& operator=(const PairArray& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const Pair* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) Pair[n];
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
    char pad0[0xa1];
    char flagA1;
    char pad_a2[2];
    PairArray arr;          // 0xa4
};
struct Mgr {
    Node* nodes[1];
    void Remap(Node* n);                // 0x736b60
    void Apply(int* idx);               // 0x736d20
    void SetPairs(int* idx, const PairArray* src);
};
// FUNCTION: 00738080
void Mgr::SetPairs(int* idx, const PairArray* src)
{
    Node* n = nodes[*idx];
    n->arr = *src;
    Remap(n);
    n->flagA1 = 1;
    Apply(idx);
}
