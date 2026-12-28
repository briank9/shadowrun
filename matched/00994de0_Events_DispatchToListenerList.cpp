// STATUS: MATCH
// FUNCTION: 00994de0
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells the program that a marker in a sound was reached (callback kind 2) and informs the monitor.
// NAME: Wwise::PlayingMgr_NotifyMarker
// COMPILER: 1310

struct Arg {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};

struct Obj {
    unsigned char pad[0x48];
    unsigned long m_48;
};

struct Struct16 {
    unsigned long v[4];
};

struct Struct36 {
    unsigned long v[9];
};

struct Payload {
    unsigned char pad0[0x24];
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2c;
    Struct16 m_30;
    void (__cdecl *m_40)(int, unsigned long, unsigned long, unsigned long, unsigned long, Arg*, int);
    unsigned long m_44;
    unsigned char m_48;
};

struct Node {
    Node* pNext;
    unsigned long pad4;
    unsigned long key;
    unsigned long padc;
    Payload payload;
};

extern void __cdecl Audio_QueueEventMessage(
    unsigned long id,
    unsigned long a2,
    Struct16 s16,
    int code,
    Struct36 s36,
    unsigned long a6);

struct ListenerMap {
    unsigned long m_0;
    Node* m_pFirst;

    Payload* Find(unsigned long key) {
        Node* p = m_pFirst;
        while (p) {
            if (p->key == key)
                return &p->payload;
            p = p->pNext;
        }
        return 0;
    }

    void Events_DispatchToListenerList(Obj* p1, Arg* p2);
};

void ListenerMap::Events_DispatchToListenerList(Obj* p1, Arg* p2) {
    unsigned long id = p1->m_48;
    Payload* p = Find(id);
    if (p->m_40 && (p->m_48 & 2)) {
        p->m_40(2, id, p->m_24, p->m_28, p->m_44, p2, 0xc);
    }
    if (!(p->m_24 & 0x40000000)) {
        Struct36 s36;
        s36.v[0] = 0;
        Audio_QueueEventMessage(id, p->m_28, p->m_30, 0x1b, s36, p2->m_8);
    }
}
