// STATUS: MATCH
// DOES: [Rendering] Destructor of a 32-byte entry that owns an array of 24-byte records, or of an array of such entries; frees the memory if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* addend);
struct Elem { char d[0x18]; ~Elem(); void operator delete[](void* ptr) { free_node(ptr, g_alloc); } };
struct Obj {
    Elem* p;
    char pad4[0x1c];
    ~Obj() {
        delete[] p;
    }
    void operator delete(void* ptr) { free_node(ptr, g_alloc); }
    void operator delete[](void* ptr) { free_node(ptr, g_alloc); }
};
// FUNCTION: 00574070
void __cdecl del_574070(Obj* arr) {
    delete[] arr;
}
