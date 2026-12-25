// STATUS: MATCH (automatch: twin of 0057bcc0)
// DOES: [Memory] Destroys all 4-byte entries of the array whose pointer is at offset 8 of the object and frees its memory; the number of entries stands in front of the array.
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, const char* file);
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" const char g_PtrArrayFile[];
extern "C" int g_PtrArrayAlloc;

struct PtrArr {
    char pad_0[8];
    void* data;
};

// FUNCTION: 00512be0
void __fastcall PtrArray_Destroy(PtrArr* self) {
    void* d = self->data;
    if (d) {
        unsigned n = ((unsigned*)d)[-1];
        Fn9892c8(d, 4, n, g_PtrArrayFile);
        Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
}
