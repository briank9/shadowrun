// FUNCTION: 00b1a510
// NAME: Havok::hk_00b1a510
// SIZE: 956
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* allocate(int nbytes);
    char pad0[0x1c];
    char* m_top;
    char pad1[8];
    char* m_end;
};

struct ArrayPtr {
    char** m_data;
    int m_size;
};

struct Ctx {
    char pad0[0x0c];
    char* m_bodies;
};

void __cdecl hk_00b1a510(Ctx* ctx, int a2, int* a3, int* a4, int a5, int* a6, ArrayPtr* items, int* a8) {
    (void)a2; (void)a3; (void)a4; (void)a5; (void)a6; (void)a8;
    int n = items->m_size;
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    int bytes = n * 0x20 + 0x10;
    char* buf = mem->m_top;
    if (buf + bytes > mem->m_end) {
        buf = (char*)mem->allocate(bytes);
    } else {
        mem->m_top = buf + bytes;
    }
    int* dst = (int*)buf;
    for (int i = 0; i < n; i++) {
        char* item = items->m_data[i];
        int off = *(int*)(item + 0x64);
        char* b = ctx->m_bodies + off;
        int* src = (int*)(b + 0x10);
        for (int k = 0; k < 8; k++) {
            dst[k] = src[k];
        }
        float* f = (float*)(b + 0x10);
        float* p0 = (float*)(item + 0xf0);
        float* p1 = (float*)(item + 0x100);
        float w = p1[3];
        f[0] = (p1[0] - p0[0]) * w;
        f[1] = (p1[1] - p0[1]) * w;
        f[2] = (p1[2] - p0[2]) * w;
        f[3] = (p1[3] - p0[3]) * w;
        dst += 8;
    }
}
