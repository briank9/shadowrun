// STATUS: 65.0% vptr store is scheduled after the field load; original stores vptr first (tried volatile, literal, virtual dtor form)
extern "C" char vftable_f29374[];
extern void* g_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* alloc);
struct SortedPrimitive {
    void* volatile vptr;
    char pad_4[0xdc];
    void* field_e0;
    void ctor_dtor();
    void ShutdownAndCleanup();
};
// FUNCTION: 005731a0
void SortedPrimitive::ctor_dtor() {
    vptr = vftable_f29374;
    if (field_e0 != 0) {
        Mem_FreeOrRelease(field_e0, g_011e86d8);
    }
    ShutdownAndCleanup();
}
