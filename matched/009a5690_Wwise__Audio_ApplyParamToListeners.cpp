// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out all values of a sound object that depend on game values and passes them on to it.
// FUNCTION: 009a5690
// NAME: Wwise::Audio_ApplyParamToListeners

struct _RTL_CRITICAL_SECTION;
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_RTL_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_RTL_CRITICAL_SECTION*);

struct Listener {
    virtual void SetParam(unsigned short id, void* val, int size); // +0x00
    virtual void vf04(); virtual void vf08(); virtual void vf0c(); virtual void vf10();
    virtual void vf14(); virtual void vf18(); virtual void vf1c(); virtual void vf20();
    virtual void vf24(); virtual void vf28(); virtual void vf2c(); virtual void vf30();
    virtual void vf34(); virtual void vf38(); virtual void vf3c();
    virtual void Apply(); // +0x40
    void ForEachActive(); // 0x009c0060
};

struct Item {
    Listener* m_listener;    // +0x00 (node+0x04)
    unsigned short m_paramId;// +0x04 (node+0x08)
    unsigned short m_pad06;
    int m_arg;               // +0x08 (node+0x0c)
    int m_type;              // +0x0c (node+0x10)
};

struct Node {
    Node* m_next; // +0x00
    Item m_item;  // +0x04
};

struct AutoLock { _RTL_CRITICAL_SECTION* cs; AutoLock(void* c) : cs((_RTL_CRITICAL_SECTION*)c) { EnterCriticalSection(cs); } ~AutoLock() { LeaveCriticalSection(cs); } };
struct Owner {
    char pad00[0x10c];
    Node* m_head; // +0x10c
    char pad110[0x7c];
    char m_cs[0x18]; // +0x18c

    float SumSegment(Item* item, int arg, int neg1); // 0x009a4730
    int ApplyParam(Listener* target);
};

int Owner::ApplyParam(Listener* target) {
    AutoLock lock(m_cs);
    for (Node* p = m_head; p != 0; p = p->m_next) {
        Item* item = &p->m_item;
        if (p->m_item.m_listener == target) {
            int t = item->m_type;
            if (t == 2 || t == 1) {
                item->m_listener->Apply();
            } else if (t == 0) {
                float val = SumSegment(item, item->m_arg, -1);
                item->m_listener->SetParam(item->m_paramId, &val, 4);
            } else {
                item->m_listener->ForEachActive();
            }
        }
    }
    return 1;
}
