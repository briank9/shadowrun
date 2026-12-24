// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Called by the menu system to create the screen for the end of the beta test.
// NAME: CBetaEnd::CreateInstance
typedef long HRESULT;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_uiHeap;

struct S2c_41 {
    int a, b;
    bool c;
    int d;
    S2c_41(int g) : a(g), b(g) {}
};

struct Base41 {
    __forceinline Base41() : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_2c(4) {
        m_2c.d = 0; m_b24 = true; m_2c.c = false; m_b25 = false; m_4c = 0; m_b50 = false;
    }
    void* m_4;
    int m_8, m_c, m_10, m_14, m_18, m_1c, m_20;
    bool m_b24, m_b25;
    int m_28;
    S2c_41 m_2c;
    int pad_3c[4];
    int m_4c;
    bool m_b50;
};

struct Obj54_41 : Base41 {
    static void* operator new(unsigned int size) { return Mem_AllocWithTlsHeap(size, g_uiHeap); }
    __forceinline Obj54_41() {}
    virtual ~Obj54_41() {}
};

// FUNCTION: 0041afa0
HRESULT __stdcall Obj54_41_CreateInstance(void* hObj, void** ppvObj) {
    *ppvObj = 0;
    Obj54_41* pThis = new Obj54_41;
    if (!pThis)
        return 0x8007000e;
    pThis->m_4 = hObj;
    *ppvObj = pThis;
    return 0;
}
