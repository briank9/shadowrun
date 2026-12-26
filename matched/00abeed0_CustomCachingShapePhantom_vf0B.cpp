// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Frees the memory of the lists of the phantom that are empty.
// NAME: hkCachingShapePhantom_deallocateInternalArrays
extern "C" __declspec(dllimport) void *__stdcall TlsGetValue(unsigned);
extern unsigned slot;
struct Heap { void Deallocate(void *, int, int); };
struct Base { char pad[0x130]; void vf0B(); };
struct CachingShapePhantom : Base {
    void *data;
    int size, flags;
    void vf0B();
};

// FUNCTION: 00abeed0
void CachingShapePhantom::vf0B() {
    if (!size) {
        if (!(flags & 0x80000000)) {
            int capacity = flags & 0x3fffffff;
            Heap *heap = (Heap *)TlsGetValue(slot);
            heap->Deallocate(data, capacity * 8, 0x15);
        }
        data = 0;
        size = 0;
        flags = (flags & 0xc0000000) | 0x80000000;
    }
    Base::vf0B();
}
