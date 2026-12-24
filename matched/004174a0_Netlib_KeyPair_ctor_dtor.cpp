// STATUS: MATCH
// NOTE: _ReadWriteBarrier emits no code, it only keeps the vtable store before the store of f24
// FLAGS: /O2 /Gy /EHsc
// DOES: [Menus] Creates the welcome and password screen of a dedicated server with all its fields empty.
// NAME: CDedicatedServerGateway::CDedicatedServerGateway
#include <string.h>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Ref {
    void* value;
    Ref();
    ~Ref();
};
struct Str {
    void* value;
    __forceinline Str() : value(0) {}
    ~Str();
};
namespace Netlib {
struct Name { char name[64]; Name() { name[0] = 0; } };
struct KeyId : Name {
    virtual void Format();
    bool empty; char data[9]; bool secondEmpty; char other[17];
    KeyId() : empty(true), secondEmpty(true) {}
};
struct NetworkTrunkPortAddress : Name { virtual void Format(); };
struct NetworkAddress {
    virtual void Format();
    char name[64]; bool empty; char data[39];
    NetworkAddress() : empty(true) { name[0] = 0; }
};
struct Z72 { int v[18]; __forceinline Z72() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; v[4] = 0; v[5] = 0; v[6] = 0; v[7] = 0; v[8] = 0; v[9] = 0; v[10] = 0; v[11] = 0; v[12] = 0; v[13] = 0; v[14] = 0; v[15] = 0; v[16] = 0; v[17] = 0; } };
struct Record {
    unsigned reserved[3], second;
    KeyId keys;
    NetworkTrunkPortAddress trunk;
    NetworkAddress address;
    unsigned kind, index;
    Record() : second(0), kind(4), index(0x80000000) {}
};
struct Head {                                          // +0x04
    int a[8];
    bool f24, f25; int pad28; int f2c, f30; bool f34; int f38; int pad3c[4]; int f4c; bool f50;
    ~Head();
    __forceinline Head() { memset(a, 0, sizeof(a)); f2c = 4; f30 = 4; f38 = 0; f34 = false; f25 = false; f4c = 0; f50 = false; }
};
struct Gateway : Head { virtual void Format();  __forceinline Gateway() { _ReadWriteBarrier(); f24 = true; } };
struct KeyPair {
    Gateway gw;

    Z72 z;

    Record rec;                                        // +0x9c
    int pad1c4[3];
    Str s0, s1, s2;                                    // +0x1d0
    Ref refs[7];                                       // +0x1dc
    KeyPair();
};
// FUNCTION: 004174a0
KeyPair::KeyPair() {
}
}
