// STATUS: MATCH
// DOES: [Containers] Constructor of an array with n entries of 16 bytes.
// NAME: hkArray_ctorSize16_00ae8370
extern void* Unl6894_gHeap;
__declspec(dllimport) void* __stdcall Unl6894_GetHeap(void* h);

struct Unl6894_Heap {
    void* Alloc(int size, int tag);
};
struct Unl6894_Buf {
    void* data;
    int count;
    int cap;
    Unl6894_Buf* Init(int n);
};

// FUNCTION: 00ae8370
Unl6894_Buf* Unl6894_Buf::Init(int n) {
    Unl6894_Heap* h = (Unl6894_Heap*)Unl6894_GetHeap(Unl6894_gHeap);
    void* p = h->Alloc(n * 16, 0x15);
    count = n;
    cap = n;
    data = p;
    return this;
}
