// STATUS: MATCH
// DOES: [Memory] Destructor of a counted text, or of an array of them; frees the memory of the text or array if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* addend);
struct Obj {
    int* p;
    char pad4[0x64];
    ~Obj() {
        if (p && InterlockedDecrement((long*)(p - 1)) == 0) {
            free_node(p - 1, g_alloc);
        }
    }
    void operator delete(void* ptr) { free_node(ptr, g_alloc); }
    void operator delete[](void* ptr) { free_node(ptr, g_alloc); }
};
// FUNCTION: 00710b20
void __cdecl del_710b20(Obj* arr) {
    delete[] arr;
}
