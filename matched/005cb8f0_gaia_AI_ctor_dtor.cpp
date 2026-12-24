// STATUS: MATCH
// DOES: [AI] Creates the common part of an AI with no behaviours and starting values.
// NAME: gaia::AI::AI
struct Node;
struct List {
    int alloc;
    Node* head;
    unsigned size;
    int index;
    Node* BuyNode();
    List() : head(BuyNode()), size(0), index(-1) {}
    ~List();
};
struct Vec {
    int alloc;
    void* begin;
    void* end;
    void* capacity;
    Vec() : begin(0), end(0), capacity(0) {}
    ~Vec();
};
struct Text {
    wchar_t* p;
    Text() : p(0) {}
    ~Text();
    Text& operator=(const wchar_t*);
};
struct Pair {
    int a, b;
    Pair() : a(0), b(0) {}
    Pair& operator=(const Pair& other) { a = other.a; b = other.b; return *this; }
};
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
extern int g_default;
extern Pair g_empty;
namespace Adept {
struct AIInterface {
    virtual ~AIInterface();
    char pad[0x28 - 4];
    AIInterface(unsigned);
};
}
namespace gaia {
struct Context {
    char pad[0x2c];
    Context();
    ~Context();
};
struct AI : Adept::AIInterface {
    double start, elapsed;
    bool f38;
    int f3c, f40, f44;
    Context context;
    int f74;
    bool f78;
    char pad79[0x8c - 0x79];
    List l8c;
    Vec v9c;
    bool fac, fad, fae, faf;
    int fb0;
    bool fb4, fb5;
    char padb6[2];
    Text sb8;
    int fbc;
    struct Handle { unsigned v; Handle(): v(0) {} } hc0;
    int fc4;
    bool fc8, fc9;
    List lcc, ldc;
    int fec, ff0;
    int padf4[2];
    Vec vfc;
    Text s10c, s110;
    int f114;
    Text s118, s11c;
    int f120, f124;
    char pad128[0x158 - 0x128];
    bool f158, f159;
    char pad15a[6];
    Pair id;
    Text s168, s16c;
    bool f170;
    int f174;
    void Init();
    AI(unsigned);
    virtual ~AI();
};

// FUNCTION: 005cb8f0
AI::AI(unsigned arg) : Adept::AIInterface(arg), f74(0), fbc(0), fc4(0)
{
    Init();
    fc9 = false;
    f40 = 0;
    f44 = 0;
    f78 = false;
    fb5 = false;
    fb4 = false;
    f3c = g_default;
    fae = false;
    s10c = L"";
    s110 = L"";
    s118 = L"";
    s11c = L"";
    s16c = L"";
    s168 = L"";
    start = g_clock->now;
    elapsed = 0.0;
    fac = true;
    fad = false;
    fae = false;
    f170 = false;
    f174 = 0;
    f38 = false;
    f158 = false;
    fc8 = false;
    fb0 = 0;
    faf = false;
    id = g_empty;
    f120 = 0;
    f124 = 0;
    ff0 = 0;
    fec = 0;
    f159 = true;
}
}
