// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Prepares a playing instance: enters it at its playing id, copies the effect settings, links the game parameters and gets its 3D position.
// NAME: Wwise::PBI_Init
// FUNCTION: 009bd4d0

extern "C" {
struct _RTL_CRITICAL_SECTION;
__declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);
}

extern _RTL_CRITICAL_SECTION g_cs009bd4d0;

struct Mgr54_009bd4d0 {
    long Func(unsigned long id, void* pField);
};

struct Obj110_009bd4d0 {
    void SetA(unsigned long val);
    void SetB(unsigned long val);
};

struct Mgr44_009bd4d0 {
    Obj110_009bd4d0* Create(unsigned long arg);
    void Register(Obj110_009bd4d0* pObj, void* pSelf);
};

extern Mgr54_009bd4d0* g_pMgr54_009bd4d0;
extern Mgr44_009bd4d0* g_pMgr44_009bd4d0;

struct Obj34_009bd4d0 {
    unsigned long pad00;
    unsigned long id04;
    unsigned long type;
    unsigned char pad0c[0x68];
    unsigned long flag74;

    void Attach(Obj110_009bd4d0* pObj, unsigned long val);
};

struct Obj60_009bd4d0 {
    unsigned char pad04[0x08];
    unsigned long id0c;

    virtual void vfn00() = 0; virtual void vfn01() = 0; virtual void vfn02() = 0;
    virtual void vfn03() = 0; virtual void vfn04() = 0; virtual void vfn05() = 0;
    virtual void vfn06() = 0; virtual void vfn07() = 0; virtual void vfn08() = 0;
    virtual void vfn09() = 0; virtual void vfn0a() = 0; virtual void vfn0b() = 0;
    virtual void vfn0c() = 0; virtual void vfn0d() = 0; virtual void vfn0e() = 0;
    virtual void vfn0f() = 0; virtual void vfn10() = 0; virtual void vfn11() = 0;
    virtual void vfn12() = 0; virtual void vfn13() = 0; virtual void vfn14() = 0;
    virtual void vfn15() = 0; virtual void vfn16() = 0; virtual void vfn17() = 0;
    virtual void vfn18() = 0; virtual void vfn19() = 0; virtual void vfn1a() = 0;
    virtual void vfn1b() = 0; virtual void vfn1c() = 0; virtual void vfn1d() = 0;
    virtual void vfn1e() = 0; virtual void vfn1f() = 0; virtual void vfn20() = 0;
    virtual void vfn21() = 0; virtual void vfn22() = 0; virtual void vfn23() = 0;
    virtual void vfn24() = 0; virtual void vfn25() = 0; virtual void vfn26() = 0;
    virtual void vfn27() = 0; virtual void vfn28() = 0; virtual void vfn29() = 0;
    virtual void vfn2a() = 0; virtual void vfn2b() = 0; virtual void vfn2c() = 0;
    virtual void vfn2d() = 0; virtual void vfn2e() = 0; virtual void vfn2f() = 0;
    virtual void vfn30() = 0; virtual void vfn31() = 0; virtual void vfn32() = 0;
    virtual void vfn33() = 0; virtual void vfn34() = 0; virtual void vfn35() = 0;
    virtual void vfn36() = 0; virtual void vfn37() = 0; virtual void vfn38() = 0;
    virtual void vfn39() = 0; virtual void vfn3a() = 0; virtual void vfn3b() = 0;
    virtual void vfn3c() = 0; virtual void vfn3d() = 0; virtual void vfn3e() = 0;
    virtual void vfn3f() = 0; virtual void vfn40() = 0; virtual void vfn41() = 0;
    virtual void vfn42() = 0; virtual void vfn43() = 0; virtual void vfn44() = 0;
    virtual void vfn45() = 0; virtual void vfn46() = 0; virtual void vfn47() = 0;
    virtual void vfn48() = 0; virtual void vfn49() = 0; virtual void vfn4a() = 0;
    virtual void vfn4b() = 0; virtual void vfn4c() = 0; virtual void vfn4d() = 0;
    virtual void GetObj34(Obj34_009bd4d0** ppOut, unsigned long val80, unsigned long zero) = 0;

    unsigned long GetVal();
};

struct Obj64_009bd4d0 {
    unsigned long Compute(unsigned long* pDC, unsigned long* pE0);
};

struct Pair009bd4d0 {
    Obj110_009bd4d0* ptr;
    unsigned long id;
};

struct Session009bd4d0 {
    unsigned char pad00[0x08];
    unsigned long m_field08;
    unsigned char pad0c[0x28];
    Obj34_009bd4d0* m_pObj34;
    unsigned char pad38[0x10];
    unsigned long m_id48;
    unsigned char pad4c[0x14];
    Obj60_009bd4d0* m_pObj60;
    Obj64_009bd4d0* m_pObj64;
    unsigned char pad68[0x18];
    unsigned long m_val80;
    unsigned char pad84[0x54];
    unsigned long m_valD8;
    unsigned long m_valDC;
    unsigned long m_valE0;
    unsigned char padE4[0x2c];
    Obj110_009bd4d0* m_pObj110;
    unsigned long m_id114;

    long Init1();
    long Init2();
    long Session_JoinOrAttachPlayer(Pair009bd4d0* pArg);
};

long Session009bd4d0::Session_JoinOrAttachPlayer(Pair009bd4d0* pArg) {
    long eResult;
    if (m_id48) {
        eResult = g_pMgr54_009bd4d0->Func(m_id48, &m_field08);
        if (eResult != 1) {
            goto finish;
        }
    }
    long r1 = Init1();
    if (r1 != 1) {
        return r1;
    }
    eResult = Init2();
    if (eResult != 1) {
        return eResult;
    }
    m_pObj34 = 0;
    m_pObj60->GetObj34(&m_pObj34, m_val80, 0);
    if (m_pObj34) {
        EnterCriticalSection(&g_cs009bd4d0);
        if (m_pObj34 && m_pObj34->type == 2 && m_pObj34->flag74) {
            unsigned long id = m_pObj34->id04;
            if (pArg->ptr && pArg->id == id) {
                m_pObj110 = pArg->ptr;
                m_id114 = pArg->id;
            }
            if (!m_pObj110) {
                m_pObj110 = g_pMgr44_009bd4d0->Create(0);
                if (m_pObj110) {
                    unsigned long v = m_pObj60->GetVal();
                    m_pObj34->Attach(m_pObj110, v);
                    m_id114 = id;
                }
            }
        }
        LeaveCriticalSection(&g_cs009bd4d0);
    }
    if (m_pObj110) {
        m_pObj110->SetA(m_pObj60->id0c);
        m_pObj110->SetB(m_id48);
        g_pMgr44_009bd4d0->Register(m_pObj110, this);
    }
finish:
    m_valD8 = m_pObj64->Compute(&m_valDC, &m_valE0);
    return eResult;
}
