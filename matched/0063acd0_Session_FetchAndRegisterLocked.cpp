// STATUS: MATCH
// DOES: [Network] Creates a new key for a session and registers it.
// NAME: Netlib::KeyPairs::CreateKey
struct XNKID { unsigned char ab[8]; };
struct XNKEY { unsigned char ab[16]; };
int __stdcall XNetCreateKey(XNKID* kid, XNKEY* key);   // 0xbbb44c (xnet ordinal 54)

struct CritSec { void Enter(); void Leave(); };

#pragma pack(push, 1)
struct KidSlot {
    bool b0;
    bool b1;
    XNKID kid;
    void Set(const XNKID& k) { b0 = false; kid = k; b1 = false; }
};
struct KeySlot {
    bool b0;
    bool b1;
    XNKEY key;
    void Set(const XNKEY& k) { b0 = false; key = k; b1 = false; }
};
struct Session {
    char pad_0[0x44];
    KidSlot kid;    // 0x44
    KeySlot key;    // 0x4e
};
#pragma pack(pop)

struct Netlib {
    char pad_0[0x100];
    CritSec cs;
    void Register(Session* s, int b);
    bool FetchAndRegister(Session* s);
};

// FUNCTION: 0063acd0
bool Netlib::FetchAndRegister(Session* s) {
    cs.Enter();
    XNKID kid;
    XNKEY key;
    bool ok = XNetCreateKey(&kid, &key) == 0;
    if (ok) {
        s->kid.Set(kid);
        s->key.Set(key);
        Register(s, 0);
    }
    cs.Leave();
    return ok;
}
