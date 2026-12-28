// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends one playback of a switch container: tells the monitor (code 0x15) and gives up its playing id.
// NAME: Wwise::SwitchCntr_EndPlayback
// FUNCTION: 009af050
struct Small4 {
    int a, b, c, d;
};

struct Big9 {
    int v[9];
};

struct Target {
    unsigned char pad00[0xd0];
    int m_id; // +0xd0
};

struct Event {
    Small4 m_s4;    // +0x00 (0x10)
    int m_key;      // +0x10
    int m_pad14;    // +0x14
    Target* m_pTgt; // +0x18
    Big9 m_b9;      // +0x1c (0x24)
    unsigned char pad40[0x20];
    int m_flag;     // +0x60
};

struct Registry {
    void Unregister(int key);
};

extern Registry* g_pRegistry;

void __cdecl Event_AllocQueueAndSignal(int key, int tgtId, Small4 s4, int code, Big9 b9, int ownerVal, int zero);

struct Obj {
    unsigned char pad00[0x0c];
    int m_ownerVal; // +0x0c

    void DispatchCopy(Event* pEv);
    void AkEvent_DispatchCopy(Event* pEv);
};

void Obj::AkEvent_DispatchCopy(Event* pEv) {
    if (pEv->m_flag == 1)
        DispatchCopy(pEv);
    Event_AllocQueueAndSignal(pEv->m_key, pEv->m_pTgt->m_id, pEv->m_s4, 0x15, pEv->m_b9, m_ownerVal, 0);
    g_pRegistry->Unregister(pEv->m_key);
}
