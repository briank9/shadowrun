// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes the settings of source and effect of a playing sound follow the same game parameters as those of the sound object.
// NAME: Wwise::PBI_SubscribeEffectParams
// FUNCTION: 009bd0c0

struct Entry {
    unsigned int m_u00;
    int m_04;
    int m_08;
    int m_0c;
    int m_10;
    int m_14;
    int m_18;
};

struct EntryList {
    int m_00;
    Entry* m_pFirst;
    Entry* m_pLast;
};

struct Dispatcher {
    int Dispatch(int a, int b, int c, int d, int e, int f, int g, int h, int i);
};

extern Dispatcher* g_pDispatcher;

#define V8 void v0(); void v1(); void v2(); void v3(); void v4(); void v5(); void v6(); void v7();

struct SubMgr {
    virtual void pad00(); virtual void pad01(); virtual void pad02(); virtual void pad03();
    virtual void pad04(); virtual void pad05(); virtual void pad06(); virtual void pad07();
    virtual void pad08(); virtual void pad09(); virtual void pad0a(); virtual void pad0b();
    virtual void pad0c(); virtual void pad0d(); virtual void pad0e(); virtual void pad0f();
    virtual void pad10(); virtual void pad11(); virtual void pad12(); virtual void pad13();
    virtual void pad14(); virtual void pad15(); virtual void pad16(); virtual void pad17();
    virtual void pad18(); virtual void pad19(); virtual void pad1a(); virtual void pad1b();
    virtual void pad1c(); virtual void pad1d(); virtual void pad1e(); virtual void pad1f();
    virtual void pad20(); virtual void pad21(); virtual void pad22(); virtual void pad23();
    virtual void pad24(); virtual void pad25(); virtual void pad26(); virtual void pad27();
    virtual void pad28(); virtual void pad29(); virtual void pad2a(); virtual void pad2b();
    virtual void pad2c(); virtual void pad2d(); virtual void pad2e(); virtual void pad2f();
    virtual void pad30(); virtual void pad31(); virtual void pad32(); virtual void pad33();
    virtual void pad34(); virtual void pad35(); virtual void pad36(); virtual void pad37();
    virtual void pad38(); virtual void pad39(); virtual void pad3a(); virtual void pad3b();
    virtual void pad3c(); virtual void pad3d(); virtual void pad3e(); virtual void pad3f();
    virtual void pad40();
    virtual EntryList* GetFirst(); // slot 65 = 0x104
    EntryList* GetSecond();
};

struct Obj {
    char pad00[0x60];
    SubMgr* m_pSubMgr; // +0x60
    char pad64[0x1c];
    int m_80;          // +0x80
    char pad84[0x30];
    unsigned int m_b4; // +0xb4
    int m_b8;          // +0xb8
    char padbc[0x08];
    unsigned int m_c4; // +0xc4
    int m_c8;          // +0xc8

    int DispatchMatching();
};

int Obj::DispatchMatching() {
    int eRes = 1;
    EntryList* pList = m_pSubMgr->GetFirst();
    if (pList) {
        for (Entry* it = pList->m_pFirst; it != pList->m_pLast; ++it) {
            if (it->m_u00 == m_b4 && m_b8) {
                eRes = g_pDispatcher->Dispatch(
                    m_b8, it->m_04, it->m_08, it->m_0c,
                    it->m_18, it->m_10, it->m_14, m_80, 0);
            }
        }
    }
    pList = m_pSubMgr->GetSecond();
    if (pList) {
        for (Entry* it = pList->m_pFirst; it != pList->m_pLast; ++it) {
            if (it->m_u00 == m_c4 && m_c8) {
                eRes = g_pDispatcher->Dispatch(
                    m_c8, it->m_04, it->m_08, it->m_0c,
                    it->m_18, it->m_10, it->m_14, m_80, 0);
            }
        }
    }
    return eRes;
}
