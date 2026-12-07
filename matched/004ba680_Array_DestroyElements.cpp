// STATUS: 0.0% not yet checked
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, const char* file);
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" const char g_ArrayDestroyFile[];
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
        Fn9892c8(d, 0x10, n, g_ArrayDestroyFile);
        Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
}
