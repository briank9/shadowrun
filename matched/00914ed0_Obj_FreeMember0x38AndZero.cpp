// STATUS: MATCH
// DOES: [Memory] Frees the memory of the list at offset 0x38 and leaves it empty.
// NAME: DwordVector_FreeAt38_00914ed0
// FUNCTION: 00914ed0
extern void __stdcall FreeMem(void* p, void* alloc);
void* g_alloc;
struct Obj {
    unsigned char pad[0x38];
    void* ptr;
    int f3c;
    int f40;
};
void __stdcall FreeAndZero(Obj* o) {
    if (o->ptr) {
        FreeMem(o->ptr, g_alloc);
    }
    o->ptr = 0;
    o->f3c = 0;
    o->f40 = 0;
}
