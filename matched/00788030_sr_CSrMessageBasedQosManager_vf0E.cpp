// STATUS: MATCH
// DOES: [Network] Takes over the answer of another machine about its match into the matching search result.
// NAME: sr::CSrMessageBasedQosManager::OnAnswer
void __cdecl Net_LockEnter();          // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

int __cdecl Mem_CompareBytesN(const void* a, const void* b, unsigned n);   // 0x636b90

struct WS {
    wchar_t* s;
    WS(const WS& o);
    const wchar_t* c_str() const { return s; }
    ~WS() throw();                                       // 0x40114f
};

struct WName32 {
    wchar_t buf[32];
    WName32* CopyName(const wchar_t* src) throw();       // 0x62ff00
};

struct Key {
    bool isLocal;
    char b1;
    short s2;
    int s4;
    int s8;
    const void* Id() const { return (const char*)this + 2; }
};

struct KeyRec {
    char pad[0x44];
    Key key;
    int pad54[4];
    KeyRec(const KeyRec&);
};
inline bool KeyEq(const Key& a, const KeyRec& r)
{
    if (a.isLocal) return r.key.isLocal;
    return Mem_CompareBytesN(a.Id(), r.key.Id(), 8) == 0;
}


struct Mode { char v; };

struct Info {
    char pad[0x83];
    unsigned char a83;
    unsigned char a84;
    char mode;          // +0x85
    char hasName;       // +0x86
    WS GetName();       // 0x739940
};

struct Session {
    int f0;
    WName32 name;       // +4
    char pad44[0xf0 - 0x44];
    int fF0;
    char padF4[0x24c - 0xf4];
    int v24c;
    int v250;
    void Set(unsigned char a, unsigned char b) { fF0 = 1; v24c = a; v250 = b; }
};

struct Prober {
    virtual void v0();
    virtual bool IsActive();
    virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7();
    virtual void Apply(Mode m, Info* info);
    char pad_4[0x74];
    Session* session;   // +0x78
    KeyRec GetKey();    // 0x6530c0
};

struct ListNode {
    Prober* value;
    ListNode* next;
};

struct ProberList {
    int field_0;
    ListNode* first;
    int field_8;
    ListNode sentinel;
    int field_14;
    unsigned count;
};

namespace sr {
struct CSrMessageBasedQosManager {
    virtual void v0();
    char pool[0x36bc];
    ProberList list;    // +0x36c0
    void vf0E(Key key, Info* info);
};
}

// FUNCTION: 00788030
void sr::CSrMessageBasedQosManager::vf0E(Key key, Info* info)
{
    LockGuard lock;
    if (list.count > 0 && !key.isLocal) {
        ListNode* n = list.first;
        while (n != &list.sentinel) {
            Prober* p = n->value;
            n = n->next;
            if (p != 0 && p->IsActive()) {
                if (KeyEq(key, p->GetKey())) {
                    Session* s = p->session;
                    if (s != 0 && info != 0) {
                        Mode m; m.v = info->mode;
                        p->Apply(m, info);
                        if (info->mode == 1 || info->mode == 2) {
                            s->Set(info->a83, info->a84);
                            if (info->hasName) {
                                WName32 nm;
                                nm.CopyName(info->GetName().c_str());
                                s->name = nm;
                            }
                        }
                    }
                }
            }
        }
    }
}
