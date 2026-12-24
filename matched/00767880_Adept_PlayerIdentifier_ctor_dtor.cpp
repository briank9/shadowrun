// STATUS: MATCH
// DOES: [Game modes] Creates the capture-the-flag mode with its default rules.
// NAME: sr::srGameTypeCTF::srGameTypeCTF
struct Handle {
    unsigned value;
    Handle(unsigned);
};
struct Time {
    unsigned lo, hi;
    Time() : lo(0), hi(0) {}
};
extern Time g_defaultTime;
struct Encoded {
    unsigned value;
    void Store(unsigned);
    Encoded(unsigned v) { Store(v); }
    ~Encoded();
};
struct UserIdentifier {
    bool valid;
    char pad[0x48-5];
    int low, high;
    UserIdentifier() : low(0), high(0x80000000) { valid = false; }
};

struct PlayerIdentifier : UserIdentifier { virtual void vf00(); };

namespace sr {
struct srGameType {
    virtual ~srGameType();
    char pad[0x398-4];
    srGameType(int);
};

struct srGameTypeCTF : srGameType {
    float timer;
    Handle handle;
    Time timesA[2], timesB[2], timesC[2];
    int state;
    Encoded a, b, c, d, e;
    char pad3e8[8];
    bool flag0, flag1, flag2, flag3;
    double start;
    bool flag4, flag5, flag6, flag7, flag8, flag9;
    struct Ref { unsigned h; Ref() : h(0) {} } ref;
    int pad40c;
    Time deadline;
    char pad418[0x10];
    bool flagA;
    char pad429[0x448-0x429];
    PlayerIdentifier player;
    srGameTypeCTF(int);
    virtual ~srGameTypeCTF();
};

// FUNCTION: 00767880
srGameTypeCTF::srGameTypeCTF(int arg) : srGameType(arg), handle(0xff),
    a(0), b(0), c(0), d(0), e(0)
{
    start = 0.0;
    flag4 = false;
    flag5 = false;
    flag6 = false;
    flag9 = false;
    flagA = false;
    flag0 = false;
    flag1 = false;
    timer = 0.0f;
    handle.value = 0xfe;
    deadline = g_defaultTime;
    timesA[0] = g_defaultTime;
    timesA[1] = g_defaultTime;
    timesC[0] = g_defaultTime;
    timesC[1] = g_defaultTime;
    timesB[0] = g_defaultTime;
    timesB[1] = g_defaultTime;
    flag3 = false;
}
}
