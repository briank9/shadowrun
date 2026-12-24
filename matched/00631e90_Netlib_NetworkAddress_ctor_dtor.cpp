// STATUS: MATCH
// DOES: [Network] Creates the object that holds the network ports and connections.
// NAME: Netlib::NetworkManager::NetworkManager
extern void* vt_0xf0cc40;

extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

#define DW(off, v) *(int*)(p + (off)) = (v)
#define BY(off, v) *(char*)(p + (off)) = (v)
#define VT(off, sym) *(void**)(p + (off)) = (void*)&(sym)

struct H0 {
    int d[0x30 / 4];
    H0() { char* p = (char*)this; DW(0x4, 5); }
};
struct Name { char s[0x40]; };
struct Addr {
    virtual void v0();
    Name name;
    bool flag;
    Addr() { flag = true; name.s[0] = 0; }
};
struct H1 {
    int d[(0xac - 0x78) / 4];
    H1() {
        char* p = (char*)this - 0x78;
        BY(0x9c, 1);
        memset(p + 0x9d, 0, 8);
        DW(0xa8, 2);
    }
};
struct Head {
    H0 h0;
    Addr addr;
    H1 h1;
};

struct SBuf {
    unsigned short len;
    unsigned short buf;
    unsigned short* ptr;
    SBuf() { unsigned short* q = &buf; len = 0; *q = 0; ptr = q; }
    ~SBuf();
};

struct PortAddress {
    int d[0xa870 / 4];
    PortAddress(const char* name, int broadcast);
    ~PortAddress();
};

struct Elem {
    PortAddress* port;
    int idx;
    int d[(0xab020 - 8) / 4];
    Elem();
    ~Elem();
};

struct Pair { int lo; int hi; Pair() : lo(0), hi(0x80000000) {} };

namespace Netlib {
struct NetworkAddress {
    Head head;
    SBuf name;
    int pad_b4;
    PortAddress broadcast;
    PortAddress trunk;
    Elem elems[4];
    int a;
    int b;
    Pair p0;
    Pair p1;
    Pair p2;
    NetworkAddress();
};
}

// FUNCTION: 00631e90
Netlib::NetworkAddress::NetworkAddress()
    : broadcast("broadcast", 1), trunk("trunk", 0)
{
    char* p = (char*)this;
    BY(0x0, 0);
    BY(0x9, 0);
    BY(0xa, 0);
    DW(0x4, 0);
    Elem* e = elems;
    e->port = &trunk;
    e->idx = 0;
    elems[1].idx = 1;
    elems[1].port = &trunk;
    elems[2].idx = 2;
    elems[2].port = &trunk;
    elems[3].idx = 3;
    elems[3].port = &trunk;
    a = 0;
    b = 0;
    BY(0xb, 0);
}
