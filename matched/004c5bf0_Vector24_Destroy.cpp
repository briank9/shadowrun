// STATUS: 0.0% not yet checked
extern "C" void __stdcall Fn9892c8(void* p, unsigned sz, unsigned n, const char* file);
extern "C" void __stdcall Fn466680(void* hdr, int alloc);
extern "C" const char g_Vector24File[];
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
        Fn9892c8(d, 0x18, n, g_Vector24File);
        Fn466680((unsigned*)d - 1, g_PtrArrayAlloc);
    }
}
