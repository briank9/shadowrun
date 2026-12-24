// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Game modes] Creates a game type with its default rules for money, time and rounds.
// NAME: sr::srGameType::srGameType
#include <new>

// The game type vtable identifies srGameType. Allocation of the pending
// queue accounts for the bad_alloc path.

void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);  // 0x4665d0
extern void* g_heap;                                               // 0x1942e4c
void ClearPendingEntries();                                       // 0x779340

struct Pending {
    int data[0x2c / 4];
    Pending() throw();                                            // 0x5f37e0
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p);
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& other) { a = other.a; b = other.b; return *this; }
};
extern Pair g_noTeam;                                             // 0x1277b08
struct TeamId {
    int value;
    TeamId(int id = 0xff) { Set(id); }
    TeamId* Set(int id);                                          // 0x4e8df0
};
struct Vector {
    int alloc;
    void* first;
    void* last;
    void* end;
    Vector() : first(0), last(0), end(0) {}
    ~Vector();
};
struct StrBuf {
    char* text;
    StrBuf();                                                     // 0x410480
    ~StrBuf();                                                    // 0x40114f
};
struct Array {
    void* data;
    int size;
    Array() : data(0), size(0) {}
    ~Array();
};
struct Ref {
    void* ptr;
    Ref() : ptr(0) {}
    ~Ref();
};

struct IntBlock {
    int values[5];
    __forceinline int& operator[](int i) { return values[i]; }
};

namespace gaia {
struct gaiaGameType {
    char pad4[0xc6 - 4];
    bool flagC6;
    char padC7[0x150 - 0xc7];
    gaiaGameType(int arg);                                        // 0x592880
    virtual ~gaiaGameType();
};
}

namespace sr {
struct srGameType : gaia::gaiaGameType {
    char pad150[0x19c - 0x150];
    int increment, pad1a0;
    int award, amount1a8, perSecond, maxBonus;
    char pad1b4[0x1c0 - 0x1b4];
    bool flag1c0, flag1c1;
    int field1c4;
    Pair id1c8, id1d0;
    int field1d8;
    float time1dc;
    int field1e0;
    float time1e4;
    Vector entries1e8;
    float time1f8;
    double time200;
    bool flag208, flag209;
    Pending* pending;
    int value210, pad214;
    Pair team;
    char pad220[0x254 - 0x220];
    int field254;
    Vector entries258;
    int field268;
    float factor26c;
    bool flag270;
    float value274;
    float factors[5];
    int field28c;
    double time290;
    bool flag298, flag299, flag29a, flag29b, flag29c;
    float value2a0;
    int field2a4;
    float value2a8, value2ac;
    bool flag2b0;
    float time2b4, time2b8;
    TeamId winner;
    int count;
    TeamId previous, team2c8;
    int result;
    char pad2d0[8];
    Pair id2d8, id2e0;
    int field2e8, field2ec;
    StrBuf names[2], labels[2], text300[2], text308[2], text310[2], text318[2];
    Array data320;
    int pad328, field32c;
    int settings[5];
    double factor348;
    IntBlock counters;
    int pad364;
    Array data368;
    Pair id370;
    int field378;
    Ref ref37c;
    bool flag380;
    char pad381[0x38c - 0x381];
    bool flag38c, flag38d;
    double time390;
    srGameType(int arg);
    virtual ~srGameType();
};

// FUNCTION: 00759e20
srGameType::srGameType(int arg) : gaia::gaiaGameType(arg), value210(0)
{
    ClearPendingEntries();
    field378 = 0;
    flag209 = false;
    value274 = 0.0f;
    factors[0] = 0.25f;
    factors[1] = 0.5f;
    factors[2] = 0.75f;
    factors[3] = 1.0f;
    factors[4] = 1.0f;
    field28c = 10;
    factor26c = 0.3f;
    flag270 = false;
    field32c = 0;
    settings[0] = 1;
    settings[1] = 1;
    settings[2] = 1;
    settings[3] = 1;
    settings[4] = 1;
    factor348 = 1.0;
    counters[0] = 0;
    counters[1] = 0;
    counters[2] = 0;
    counters[3] = 0;
    counters[4] = 0;
    field1d8 = 2;
    time1dc = 4.0f;
    field1e0 = 1;
    time1e4 = 2.0f;
    time1f8 = 10.0f;
    field268 = 0;
    field254 = 0;
    flag380 = false;
    increment = 5;
    flag1c0 = false;
    time290 = 0.0;
    flag298 = false;
    flag299 = false;
    flag29a = false;
    flag29b = false;
    flag29c = true;
    team = g_noTeam;
    value2a0 = 0.0f;
    field2a4 = 0;
    value2a8 = 0.0f;
    value2ac = 0.0f;
    pending = new Pending;
    winner = TeamId(0xff);
    count = 0;
    previous = TeamId(0xff);
    result = 0;
    team2c8 = TeamId(0xff);
    flag2b0 = true;
    time2b4 = 4.0f;
    time2b8 = 15.0f;
    award = 0;
    amount1a8 = 0;
    perSecond = 0;
    maxBonus = 0;
    flag208 = false;
    flag38c = false;
    flag38d = false;
    flagC6 = false;
    field2e8 = 0;
    field2ec = 0;
    time390 = 5.0;
    time200 = 0.0;
    flag1c1 = true;
    field1c4 = 1;
}
}
