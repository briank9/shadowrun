// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Frees the memory of the lists of the box phantom that are empty.
// NAME: hkAabbPhantom_deallocateInternalArrays
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned);
extern unsigned slot;
struct Heap { void Deallocate(void *, int, int); };
struct Base { char pad[0x90]; void vf0B(); };
struct AabbPhantom : Base {
    void *data;
    int size, flags;
    void vf0B();
};

// FUNCTION: 00ac1500
void AabbPhantom::vf0B() {
    if (!size) {
        if (!(flags & 0x80000000)) {
            int capacity = flags & 0x3fffffff;
            Heap *heap = (Heap *)TlsGetValue(slot);
            heap->Deallocate(data, capacity * 4, 0x15);
        }
        data = 0;
        size = 0;
        flags = (flags & 0xc0000000) | 0x80000000;
    }
    Base::vf0B();
}
