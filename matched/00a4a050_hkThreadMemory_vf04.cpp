// STATUS: MATCH
// DOES: [Core] Deleting destructor of hkThreadMemory: sets the vtable 00fc9c28 (hkThreadMemory) and calls 00a49e90; frees the memory of the object if asked to and returns it.
// NAME: hkThreadMemory_DeletingDestructor
// FUNCTION: 00a4a050
extern void (__cdecl* g_alignedFree_0110ecc0)(void* memblock);
struct hkThreadMemory {
    void Cleanup();
    virtual void vf00();
    virtual ~hkThreadMemory();
};
void* operator new(unsigned int s);
void operator delete(void* p) {
    g_alignedFree_0110ecc0(p);
}
hkThreadMemory::~hkThreadMemory() {
    Cleanup();
}
