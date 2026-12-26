// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Containers] Constructor of a byte array with n entries, all with the same value.
// NAME: hkByteArray_ctorFill
extern "C" __declspec(dllimport) void* __stdcall Hk_GetThreadMem(void* tls);
extern void* g_hkTlsIndex2;
extern "C" __declspec(dllimport) void* __stdcall Hk_GetThreadMem2(void* tls);

struct HkMem {
    void* AllocBytes(int n, int tag);
};

struct HkBytes {
    unsigned char* data;
    int size;
    int cap;
    HkBytes* Init(int n, const unsigned char* src);
};

// FUNCTION: 00b32f10
HkBytes* HkBytes::Init(int n, const unsigned char* src) {
    HkMem* m = (HkMem*)Hk_GetThreadMem(g_hkTlsIndex2);
    data = (unsigned char*)m->AllocBytes(n, 0x15);
    size = n;
    cap = n;
    for (int i = 0; i < n; ++i) data[i] = *src;
    return this;
}
