// STATUS: MATCH
// DOES: [Memory] Destroys all 24-byte entries of the array whose pointer is at offset 8 of the object and frees its memory; the number of entries stands in front of the array.
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, void (__cdecl* dtor)(void*));
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" void __cdecl Dtor_ReleaseMemberAndRefs(void* p);
extern "C" int g_PtrArrayAlloc;

struct VecHolder {
    char pad_0[8];
    void* data;
};

// FUNCTION: 0x004c5bf0
void __fastcall Vector24_Destroy(VecHolder* self) {
    void* d = self->data;
    if (d) {
        unsigned n = ((unsigned*)d)[-1];
        Fn9892c8(d, 0x18, n, Dtor_ReleaseMemberAndRefs);
        Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
}
