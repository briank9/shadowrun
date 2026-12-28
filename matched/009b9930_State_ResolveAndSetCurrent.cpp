// STATUS: MATCH
// FUNCTION: 009b9930
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives a sound object an effect: frees the settings of the old one and creates and fills those of the new one; not allowed for sounds with the effect worked in already.
// NAME: Wwise::Node_SetEffect
// COMPILER: 1310

struct Allocator;
extern Allocator g_alloc;

struct Plugin {
    virtual void V0();
    virtual void V4();
    virtual int Init(Allocator* pAlloc, void* p3, void* p4);
    virtual int Term(Allocator* pAlloc);
};

extern int __cdecl Callback_LookupAndInvoke(Allocator* pAlloc, int id, Plugin** out_ppPlugin);

struct StateObj {
    virtual void V0();
    virtual void V4();
    virtual void V8();
    virtual void Vc();
    virtual void V10();
    virtual void V14();
    virtual void V18();
    virtual void V1c();
    virtual void V20();
    virtual void V24();
    virtual void V28();
    virtual void V2c();
    virtual void V30();
    virtual void V34();
    virtual void V38();
    virtual void V3c();
    virtual void OnChanged();
    virtual void V44();
    virtual void V48();
    virtual void V4c();
    virtual void V50();
    virtual void V54();
    virtual void V58();
    virtual void V5c();
    virtual void V60();
    virtual void V64();
    virtual void V68();
    virtual void V6c();
    virtual void V70();
    virtual void Refresh();

    unsigned char pad4[0x44];
    int m_id;
    Plugin* m_pPlugin;
    unsigned char pad50[0xc];
    unsigned char m_flags;

    int State_ResolveAndSetCurrent(int id, unsigned char flag, void* p3, void* p4);
};

int StateObj::State_ResolveAndSetCurrent(int id, unsigned char flag, void* p3, void* p4) {
    Refresh();
    if (m_flags & 0x40) {
        m_pPlugin = 0;
        m_id = -1;
        return 0x47;
    }
    if (flag >= 1) {
        return 0x1f;
    }

    Plugin* pNew = 0;
    int eRes = 1;
    if (m_pPlugin) {
        eRes = m_pPlugin->Term(&g_alloc);
        m_pPlugin = 0;
    }

    if (eRes == 1) {
        if (!m_pPlugin && id != -2) {
            if (Callback_LookupAndInvoke(&g_alloc, id, &pNew) != 1 || !pNew) {
                return 2;
            }
            int eInit = pNew->Init(&g_alloc, p3, p4);
            if (eInit != 1) {
                pNew->Term(&g_alloc);
                return eInit;
            }
        }
        m_pPlugin = pNew;
        m_id = id;
    } else {
        m_pPlugin = 0;
        m_id = -1;
    }

    OnChanged();
    return eRes;
}
