// FUNCTION: 0x00722440
// FLAGS: /O2 /Oy /Gy /GS /EHsc
// STATUS: MATCH
// DOES: [Network] Applies the button setting for a spell, tech item or grenade that was announced for a player.
// NAME: NetHandle_NotifyAdjustBinding

extern int g_state;
extern int g_substate;

extern void lock_acquire();
extern void lock_release();

struct Lock {
    Lock() { lock_acquire(); }
    ~Lock() { lock_release(); }
};

struct KeyPairBase0 {
    virtual void v0();
    unsigned char m_flag;   // +0x4
    char pad_5[0x43];
    int m_48;               // +0x48
    int m_4c;               // +0x4c
    KeyPairBase0() : m_48(0), m_4c((int)0x80000000) { m_flag = 0; }
};

struct KeyPair : public KeyPairBase0 {
    KeyPair() {}
};

struct Stream {
    int pad_0;
    int m_mode; // +0x4
    void readMode2(KeyPair* kp);
    void readModeOther(KeyPair* kp);
    void readControlMapping(const wchar_t* name, unsigned int* out);
    void readChecked(const wchar_t* name, unsigned int* out);
    void readGrenade(const wchar_t* name, unsigned int* out);
};

struct Target {
    void select(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
};

struct Manager {
    Target* find(KeyPair* kp);
};
extern Manager* g_mgr;

void __cdecl PlayerIdentifier_read(int a, int b, Stream* s) {
    {
        Lock lock;
        if (g_state == 7 && g_substate != 0 && g_substate != 1) {
            return;
        }
    }
    KeyPair kp;
    if (s->m_mode == 2) {
        s->readMode2(&kp);
    } else {
        s->readModeOther(&kp);
    }
    unsigned int control_mapping, tech, magic, grenade;
    s->readControlMapping(L"control_mapping", &control_mapping);
    s->readChecked(L"tech", &tech);
    s->readChecked(L"magic", &magic);
    s->readGrenade(L"grenade", &grenade);
    Target* t = g_mgr->find(&kp);
    if (t) {
        t->select(control_mapping, tech, magic, grenade);
    }
}
