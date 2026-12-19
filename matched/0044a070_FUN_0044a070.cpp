// STATUS: 28.6%
// FUNCTION: 0x0044a070

struct Entry_0044a070 {
    int f0, f4, f8;
    void* m_c;
    int m_10;
    unsigned char m_14;
    unsigned char pad[3];
};

struct SubList_0044a070 {
    char pad[0x10];
    void Add(const int* x);
};

struct SubList2_0044a070 {
    char pad[0x10];
    void Add(const void* x);
};

struct Mgr_0044a070 {
    char pad0[0x78];
    void** m_78;
    char pad1[0x88 - 0x7c];
    Entry_0044a070* m_88;
    char pad2[0x94 - 0x8c];
    SubList_0044a070 m_94;
    SubList2_0044a070 m_a4;
};

struct Global2_0044a070 {
    char pad[0xc];
    void* m_c;
};

struct Buf_0044a070 {
    int d[7];
};

extern Mgr_0044a070* g_mgr_0044a070;
extern Global2_0044a070* g_ctx_0044a070;

int __stdcall Api1_0044a070(void* a, int* out1);
int __stdcall Api2_0044a070(void* a, int b, int c, int* outIdx, Buf_0044a070* outBuf);
int __stdcall Api3_0044a070(void* a, int b, Buf_0044a070* buf, int* out3);

void __cdecl Process_0044a070(int idx) {
    if (!g_mgr_0044a070) return;
    Entry_0044a070* arr = g_mgr_0044a070->m_88;
    int saved = idx;
    if (!arr[saved].m_c) {
        arr[saved].m_14 = 1;
        return;
    }
    int local1;
    int localOut;
    Buf_0044a070 localBuf;
    Api1_0044a070(g_ctx_0044a070->m_c, &local1);
    Entry_0044a070* e2 = &g_mgr_0044a070->m_88[saved];
    if (Api2_0044a070(e2->m_c, e2->m_10, local1, &idx, &localBuf) == 0) {
        g_mgr_0044a070->m_94.Add(&idx);
        void* h = g_mgr_0044a070->m_78[saved];
        if (Api3_0044a070(h, idx, &localBuf, &localOut) == 0) {
            g_mgr_0044a070->m_a4.Add(&localOut);
        }
    }
    g_mgr_0044a070->m_88[saved].m_14 = 1;
}
