// FUNCTION: 009bc1f0
// FLAGS: /O2 /Gy
// COMPILER: 1310

struct CRITICAL_SECTION {
    unsigned char data[24];
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

struct IBase0 {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void Notify(int nEvent);
};

struct IBase1 {
    virtual void W0();
};

struct MainObj;

extern void __cdecl Audio_FindOrCreateEntry(MainObj* pObj);

struct ListMgr {
    void List_RemoveValueAndUpdate(void* pItem, IBase1* pSub);
};

struct RefMgr {
    void Obj_DecrementRefOrError(void* pItem, MainObj* pObj);
};

extern ListMgr* g_pListMgr; // 0x195ae40
extern RefMgr* g_pRefMgr;   // 0x195ae44

struct RefEntry {
    unsigned char pad0[0x1c];
    unsigned long m_bit0 : 1;
    unsigned long m_bBit1 : 1;
};

struct AncestorSlot {
    unsigned long m_0;
    unsigned long m_4;
};

struct NodeObj {
    AncestorSlot* Node_FindAncestorSlotWithField();
};

struct SubObj {
    unsigned char pad0[0x48];
    void* m_p48;
    void* m_p4c;
    unsigned char pad50[8];
    NodeObj* m_pNode;
    unsigned char pad5c[0x48];
    unsigned char m_bFlagsA4;
    unsigned char m_bFlagsA5;
    unsigned char padA6[0x62];
    RefEntry* m_pRef;
    unsigned long m_u10c;
    CRITICAL_SECTION m_cs;

    int Class_ReleaseResources(int nMode, char bSkip);
};

struct MainObj : public IBase0, public IBase1, public SubObj {
};

int SubObj::Class_ReleaseResources(int nMode, char bSkip) {
    EnterCriticalSection(&m_cs);
    if (!(m_bFlagsA4 & 0x80)) {
        m_bFlagsA4 |= 0x80;
        if (!bSkip) {
            Audio_FindOrCreateEntry(static_cast<MainObj*>(this));
        }
        if (nMode == 0 || nMode == 2) {
            if (m_p48) {
                static_cast<MainObj*>(this)->Notify(0x10);
                g_pListMgr->List_RemoveValueAndUpdate(m_p48, static_cast<MainObj*>(this));
                m_p48 = 0;
            }
            if (m_p4c) {
                static_cast<MainObj*>(this)->Notify(0x10);
                g_pListMgr->List_RemoveValueAndUpdate(m_p4c, static_cast<MainObj*>(this));
                m_p4c = 0;
            }
            if (m_pRef) {
                if (m_pRef->m_bBit1) {
                    AncestorSlot* pSlot = m_pNode->Node_FindAncestorSlotWithField();
                    pSlot->m_4 = 0;
                    pSlot->m_0 = 0;
                }
                g_pRefMgr->Obj_DecrementRefOrError(m_pRef, static_cast<MainObj*>(this));
                m_pRef = 0;
                m_u10c = 0xffffffff;
            }
            if (m_bFlagsA5 & 2) {
                static_cast<MainObj*>(this)->Notify(5);
            }
            if (m_bFlagsA4 & 8) {
                if (!(m_bFlagsA4 & 0x10) && nMode != 2) {
                    static_cast<MainObj*>(this)->Notify(1);
                } else {
                    static_cast<MainObj*>(this)->Notify(2);
                }
            }
            m_bFlagsA4 = (m_bFlagsA4 & ~8) | 0x20;
        }
    }
    LeaveCriticalSection(&m_cs);
    return 1;
}
