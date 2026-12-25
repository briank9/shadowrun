// STATUS: MATCH
// DOES: [Memory] Destroys all 16-byte entries of the array whose pointer is at offset 8 of the object and frees its memory; the number of entries stands in front of the array.
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, void (__cdecl* dtor)(void*));
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" void __cdecl Obj_FreeMember8(void* p);
extern "C" int g_PtrArrayAlloc;

struct ArrHolder {
    char pad_0[8];
    void* data;
};

// FUNCTION: 0x004ba680
void __fastcall Array_DestroyElements(ArrHolder* self) {
    void* d = self->data;
    if (d) {
        unsigned n = ((unsigned*)d)[-1];
        Fn9892c8(d, 0x10, n, Obj_FreeMember8);
        Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
}
