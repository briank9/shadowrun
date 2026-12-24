// STATUS: MATCH (mode and c as one-int member structs with ctor inits: fixes the mode-store vs loop-count lea order and the c=3 store order)
// DOES: [Network] Creates a connection to a game or party session.
// NAME: Netlib::DyconetConnection::DyconetConnection
// The member offsets and timer destructors agree with DyconetConnection::~DyconetConnection at 0063d080.
template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace Netlib {
struct Pair {
    unsigned lo, hi;
    Pair() : lo(0), hi(0x80000000) {}
    Pair(int) {}
};
Pair __cdecl w_timeGetTime();
struct Name {
    char name[64];
    Name(int) {}
    Name() { name[0] = 0; }
};
struct Moniker : Name {
    Moniker() {}
    Moniker(int tag) : Name(tag) {}
    int reserved;
    virtual void Build();
};
struct DyconetConnectionIdentifier : Pair, Moniker {
    DyconetConnectionIdentifier() {}
    DyconetConnectionIdentifier(int tag) : Moniker(tag) {}
    DyconetConnectionIdentifier(int, int) : Pair(0), Moniker(0) {}
    void Init() { lo = 0; char* n = name; hi = 0x80000000; *n = 0; }
    virtual void Build();
};
struct ConnectionEntry {
    int current, previous;
    DyconetConnectionIdentifier connection;
    int low, high;
    ConnectionEntry() : connection(0, 0) {
        current = 0;
        previous = 0;
        connection.Init();
        low = 0;
        high = 0;
    }
};
struct KeyPair : Name {
    virtual void Build();
    bool valid;
    char reserved[9];
    bool enabled;
    char tail[0x60 - 0x4f];
    KeyPair() : valid(true), enabled(true) {}
};
struct Tag : Name { Tag() {} Tag(int t) : Name(t) {} virtual void Build(); };
struct AddressFields {
    bool enabled;
    char reserved[0x6c - 0x45];
    AddressFields() : enabled(true) {}
    AddressFields(int) {}
};
struct Address : AddressFields, Tag {
    virtual void Build();
    volatile int mode;
    volatile unsigned value;
    Address() : mode(4), value(0x80000000) {}
    Address(int) : AddressFields(0), Tag(0) { enabled = true; name[0] = 0; mode = 4; value = 0x80000000; }
};
struct NetworkTrunkPortAddress : Name {
    virtual void Build();
    Address address;
    int reserved;
    NetworkTrunkPortAddress() {}
    NetworkTrunkPortAddress(int) : address(0) {}
};
struct PortAddress : Name {
    virtual void Build();
    int mode;
    Pair id;
    unsigned value;
    int reserved;
    PortAddress() : mode(4), value(0x80000000) {}
};
struct Value {
    unsigned value;
    Value() : value(0x80000000) {}
};
struct UserIdentifier : Value, Tag {
    UserIdentifier() {}
    UserIdentifier(int) : Tag(0) { name[0] = 0; }
    virtual void Build();
};
struct String {
    unsigned short len, buf;
    unsigned short* ptr;
    String() : len(0), buf(0), ptr(&buf) {}
    ~String();
};
struct Timer {
    char storage[0x190];
    Timer();
    ~Timer();
};
struct Counts {
    volatile unsigned a,b,c,d;
    unsigned e,unused;
    Counts() : a(0), b(0), c(0), d(0), e(0) {}
};

struct DyconetConnection {
    virtual ~DyconetConnection();
    int unused, a, b;
    struct C { int v; C() : v(3) {} } c;
    int pad14;
    DyconetConnectionIdentifier id;
    int initial, pad6c;
    Pair start;
    struct M { int v; M() : v(22) {} } mode;
    int kind, pad80, pad84;
    ConnectionEntry entries[16];
    KeyPair key;
    Pair last;
    bool active;
    String name;
    void* hiveSlot;
    Pair time700;
    int pad708[2];
    Pair time710;
    int settings[4];
    Timer first;
    int averages[4];
    Counts inbound, outbound;
    int pad8f8[2];
    Timer second;
    bool flagA, flagB;
    void* slot;
    KeyPair other;
    int padAf8;
    NetworkTrunkPortAddress trunk;
    PortAddress port;
    UserIdentifier user;
    DyconetConnectionIdentifier source;
    int padCa8;
    NetworkTrunkPortAddress otherTrunk;
    DyconetConnectionIdentifier peer;
    UserIdentifier otherUser;
    int padE00[2], otherMode, padE0c;
    Pair t1, t2, t3;
    void* hive;
    int padE2c[2];
    UserIdentifier owner;
    int state, recovery, rate;
    int padE88[2];
    Pair t4;
    int padE98[6];
    Pair t5;
    int padEb8[2];
    Pair t6, t7, t8;
    bool bandwidth;
    int padEdc;
    Pair t9, t10;
    int padEf0[2];
    Pair t11;
    int padF00[4];
    DyconetConnectionIdentifier target;
    int padF60[2];
    Pair t12;
    int padF70[2];
    Pair t13;
    DyconetConnection(bool, bool);
};

// FUNCTION: 00647900
DyconetConnection::DyconetConnection(bool f, bool g)
    : a(4), b(4), kind(5), otherMode(22), recovery(7), owner(0), otherTrunk(0)
{
    volatile Pair now = w_timeGetTime();
    start.lo = now.lo;
    { unsigned& q = start.hi; q = now.hi; }
    flagA = f;
    initial = 0;
    hiveSlot = 0;
    hive = 0;
    flagB = g;
    state = 0;
    rate = 30;
    bandwidth = false;
    active = true;
}
}
