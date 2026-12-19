// STATUS: MATCH
// FUNCTION: 00a4a050
extern "C" __declspec(dllimport) void __cdecl _aligned_free(void* memblock);
struct hkThreadMemory {
    void Cleanup();
    virtual void vf00();
    virtual ~hkThreadMemory();
};
void* operator new(unsigned int s);
void operator delete(void* p) {
    _aligned_free(p);
}
hkThreadMemory::~hkThreadMemory() {
    Cleanup();
}
