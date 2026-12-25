// STATUS: MATCH
// DOES: [Containers] Creates an array with the given number of 48-byte entries in the memory of the physics engine.
extern void* Unl6894_gHeap2;
__declspec(dllimport) void* __stdcall Unl6894_GetHeap2(void* h);

struct Unl6894_Heap2 {
    void* Alloc(int size, int tag);
};
struct Unl6894_Buf2 {
    void* data;
    int count;
    int cap;
    Unl6894_Buf2* Init(int n);
};

// FUNCTION: 006202f0
Unl6894_Buf2* Unl6894_Buf2::Init(int n) {
    Unl6894_Heap2* h = (Unl6894_Heap2*)Unl6894_GetHeap2(Unl6894_gHeap2);
    void* p = h->Alloc(n * 48, 0x15);
    count = n;
    cap = n;
    data = p;
    return this;
}
