// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends a playing instance once: lets go of its fades and its movement path, reports the end with its reason and queues it for removal.
// NAME: Wwise::PBI_Term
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
    bool IsBit1() const { return m_bBit1; }
};

struct AncestorSlot {
    unsigned long m_0;
    unsigned long m_4;
};

struct NodeObj {
    AncestorSlot* Node_FindAncestorSlotWithField();
};

struct IBase2 {
    virtual int ReleaseResources(int nMode, char bSkip);
};

// The function overrides a virtual introduced by the third base, so `this` arrives as object+8.
struct MainObj : public IBase0, public IBase1, public IBase2 {
    unsigned char pad0c[0x44];
    void* m_p48;                  // +0x50
    void* m_p4c;                  // +0x54
    unsigned char pad58[8];
    NodeObj* m_pNode;             // +0x60
    unsigned char pad64[0x48];
    unsigned char m_ac0 : 3;      // +0xac
    unsigned char m_ac3 : 1;
    unsigned char m_ac4 : 1;
    unsigned char m_ac5 : 1;
    unsigned char m_ac6 : 1;
    unsigned char m_ac7 : 1;
    unsigned char m_ad0 : 1;
    unsigned char m_ad1 : 1;
    unsigned char padae[0x62];
    RefEntry* m_pRef;             // +0x110
    unsigned long m_u10c;         // +0x114
    CRITICAL_SECTION m_cs;        // +0x118

    virtual int ReleaseResources(int nMode, char bSkip);
};

// FUNCTION: 009bc1f0 ?ReleaseResources@MainObj@@UAEHHD@Z
int MainObj::ReleaseResources(int nMode, char bSkip) {
    EnterCriticalSection(&m_cs);
    if (!m_ac7) {
        m_ac7 = 1;
        if (!bSkip) {
            Audio_FindOrCreateEntry(this);
        }
        if (nMode == 0 || nMode == 2) {
            if (m_p48) {
                Notify(0x10);
                g_pListMgr->List_RemoveValueAndUpdate(m_p48, this);
                m_p48 = 0;
            }
            if (m_p4c) {
                Notify(0x10);
                g_pListMgr->List_RemoveValueAndUpdate(m_p4c, this);
                m_p4c = 0;
            }
            if (m_pRef) {
                if (m_pRef->IsBit1()) {
                    AncestorSlot* pSlot = m_pNode->Node_FindAncestorSlotWithField();
                    pSlot->m_4 = 0;
                    pSlot->m_0 = 0;
                }
                g_pRefMgr->Obj_DecrementRefOrError(m_pRef, this);
                m_pRef = 0;
                m_u10c = 0xffffffff;
            }
            if (m_ad1) {
                Notify(5);
            }
            if (m_ac3) {
                if (!m_ac4 && nMode != 2) {
                    Notify(1);
                } else {
                    Notify(2);
                }
            }
            m_ac3 = 0;
            m_ac5 = 1;
        }
    }
    LeaveCriticalSection(&m_cs);
    return 1;
}
