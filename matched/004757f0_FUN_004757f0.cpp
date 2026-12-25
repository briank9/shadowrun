// STATUS: MATCH
// NAME: SharedString_DeletingDestructor_004757f0
// DOES: [Text] Destructor of a counted text, or of an array of them: gives the text up, and frees the text object or array if asked.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" void* g_alloc;
extern "C" void __stdcall free_node(void* p, void* alloc);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* addend);
struct Obj {
    int* p;
    ~Obj() {
        if (p && InterlockedDecrement((long*)(p - 1)) == 0) {
            free_node(p - 1, g_alloc);
        }
    }
    void operator delete(void* ptr) { free_node(ptr, g_alloc); }
    void operator delete[](void* ptr) { free_node(ptr, g_alloc); }
};
// FUNCTION: 004757f0
void __cdecl del_4757f0(Obj* arr) {
    delete[] arr;
}
