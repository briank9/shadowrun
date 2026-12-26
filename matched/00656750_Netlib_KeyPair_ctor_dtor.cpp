// STATUS: MATCH
// NOTE: the port constructor sets its members once and then again in Clear(): the constant 4 is then used twice and sits in a register. The port number is written through a reference, so its store waits for the one before.
// DOES: [Network] Constructor of a found game session: stores the host address with the default port, the session id and key, and clears the name and flags.
// NAME: LiveAdvertisedGame::LiveAdvertisedGame
struct XNADDR {
    unsigned int ina;
    unsigned int inaOnline;
    unsigned short wPortOnline;
    unsigned char abEnet[6];
    unsigned char abOnline[20];
};
extern char NetworkAddress_vftable;            // 0xf0cc40
extern char NetworkTrunkPortAddress_vftable;   // 0xf0cc48
extern const int g_defaultPort;                // 0x10f55fc

namespace Netlib {
#pragma pack(push, 2)
struct NetworkAddress {
    void* vptr;
    char name[0x40];
    bool isNull;            // +0x44
    bool b45;
    XNADDR addr;            // +0x46
    short pad_6a;
    NetworkAddress() {name[0] = 0; isNull = true; vptr = &NetworkAddress_vftable;}
    NetworkAddress(const XNADDR& a) { vptr = &NetworkAddress_vftable; isNull = false; b45 = false; addr = a; name[0] = 0; }
};
#pragma pack(pop)

struct AddressBase {
    void* vptr;
    char name[0x40];
    AddressBase(void* vt) { name[0] = 0; vptr = vt; }
};
struct NetworkTrunkPortAddress : AddressBase {
    NetworkAddress addr;    // +0x44
    struct Trunk { unsigned value; Trunk() : value(4) {} } trunk;         // +0xb0
    int port;               // +0xb4
    NetworkTrunkPortAddress() : AddressBase(&NetworkTrunkPortAddress_vftable) { Clear(); }
    void Clear() {
        addr.isNull = true;
        name[0] = 0;
        vptr = &NetworkTrunkPortAddress_vftable;   // FILLER: repeats the constructor's store, emits no code
        addr.name[0] = 0;
        addr.vptr = &NetworkAddress_vftable;   // FILLER: repeats the constructor's store, emits no code
        trunk.value = 4;
        int& number = port;
        number = (int)0x80000000;
    }
    void Set(const NetworkAddress& a, const unsigned& t, const int& p);   // 0x42ed30
};

extern "C" void* __cdecl memset(void*, int, unsigned);
void w_memset(void*, int, unsigned);
extern char KeyPair_vftable;

struct Link {
    char data[0x40];
    Link* next;
    Link* prev;
    Link(Link* n, Link* p) { memset(data, 0, sizeof(data)); next = n; prev = p; }
};
struct List {
    Link head, tail;
    int count;
    List() : head(&tail, 0), tail(0, &head), count(0) {}
    ~List();
};
struct KeyId { char bytes[10]; KeyId() { bytes[0] = 1; } };
struct Key { char bytes[18]; Key() { bytes[0] = 1; } };
struct KeyPair : AddressBase {
    KeyId id;
    Key key;
    KeyPair() : AddressBase(&KeyPair_vftable) {}
};
struct SearchResult { char sessionId[8]; XNADDR host; };
struct Name { char text[0x40]; Name() { memset(text, 0, sizeof(text)); } };
struct LiveAdvertisedGame {
    virtual void vf00();
    Name name;
    List list;
    bool bD8, bD9, bDA, bDB;
    char pad_DC[0x10];
    int state;
    struct Mode { int val; Mode() : val(3) {} } mode;
    NetworkTrunkPortAddress port;
    KeyPair keys;
    wchar_t gameName[32];
    LiveAdvertisedGame(const KeyPair& kp, const SearchResult& result);
};

// FUNCTION: 00656750
LiveAdvertisedGame::LiveAdvertisedGame(const KeyPair& kp, const SearchResult& result)
    : bDA(false) {
    state = 1;
    mode.val = 1;
    NetworkAddress na(result.host);
    port.Set(na, 0, g_defaultPort);
    keys.name[0] = 0;
    keys.id = kp.id;
    keys.key = kp.key;
    bD8 = false; bD9 = false; bDB = false;
    w_memset(gameName, 0, sizeof(gameName));
}
}
