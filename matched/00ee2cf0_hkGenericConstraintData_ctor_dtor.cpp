// FUNCTION: 0x00ee2cf0
// FLAGS: /O1 /Gy /GS-
extern void* g_vtbl;
extern const char* g_name;
extern void* g_ctor;
extern void* g_dtor;
extern void* g_infoName;
extern void* g_infoCtor;
extern void* g_infoDtor;
extern void* g_infoVtbl;

struct Sub {
    char pad[0x50];
    void Init(int zero);
};
struct Helper {
    void* m_vtbl;
    unsigned short m_memSize;
    short m_ref;
    int pad8;
    int padc;
    Sub m_sub;
    void SetVtbl(void* p);
};

void InitGenericConstraintData() {
    __declspec(align(16)) Helper h;
    h.m_ref = 1;
    h.m_vtbl = &g_vtbl;
    h.SetVtbl((void*)&h.m_sub);
    h.m_sub.Init(0);
    h.SetVtbl(&h);
    g_infoName = (void*)g_name;
    g_infoCtor = g_ctor;
    g_infoDtor = g_dtor;
    g_infoVtbl = h.m_vtbl;
}
