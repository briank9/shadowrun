// STATUS: MATCH (from twin 00710b20)
// DOES: [Memory] Destructor of an object with a counted text at offset 8, or of an array of them; frees the object or array if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* addend);
struct Obj {
    char npad0[8]; int* p;
    char pad4[0x4];
    ~Obj() {
        if (p && InterlockedDecrement((long*)(p - 1)) == 0) {
            free_node(p - 1, g_alloc);
        }
    }
    void operator delete(void* ptr) { free_node(ptr, g_alloc); }
    void operator delete[](void* ptr) { free_node(ptr, g_alloc); }
};
// FUNCTION: 00740730
void __cdecl del_740730(Obj* arr) {
    delete[] arr;
}
