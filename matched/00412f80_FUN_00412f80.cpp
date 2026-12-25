// STATUS: MATCH (gen_clusters: E09)
// DOES: [Menus] Destroys an object of a menu screen: sets its vtable, clears the global pointer to it and frees its memory; does nothing for null. Always returns zero.
// `delete p; return 0;` for a polymorphic class with a NON-virtual inline dtor (vptr reset + clearing its static
// instance pointer) and a class operator delete freeing to the second heap.
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap2;                                  // DAT_011e18b8
struct T {
    static T* s_inst;
    virtual void v0();
    ~T() { s_inst = 0; }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap2); }
};

// FUNCTION: 00412f80
int __stdcall Destroy_00412f80(T* p) { delete p; return 0; }
