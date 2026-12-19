// STATUS: 34.0% partial
// FLAGS: /O2 /Gy /arch:SSE2
struct SubObj {
    char pad00[0x48];
    int f48;
    int f4c;
    char pad50[0x4];
    char f54;
};

struct TailObj {
    TailObj& operator=(const TailObj& o);
};

#pragma pack(push, 2)
struct Bytes26 {
    long long a;
    short b;
    long long c;
    long long d;
    short e;
};
#pragma pack(pop)

struct NetState {
    char pad00[0x4];
    char f04;
    char pad05[0x43];
    int f48;
    int f4c;
    SubObj sub;
    char pad_a5[0x3f];
    Bytes26 data;
    TailObj tail;
    char pad_104[0xb4];
    char f1b8;
    NetState& copyFrom(const NetState* o);
};

// FUNCTION: 00637ef0
NetState& NetState::copyFrom(const NetState* o) {
    const int* p1 = (o != 0) ? &o->f48 : 0;
    f48 = p1[0];
    f4c = p1[1];
    f04 = 0;
    const int* p2 = (&o->sub != 0) ? &o->sub.f48 : 0;
    sub.f48 = p2[0];
    sub.f4c = p2[1];
    sub.f54 = 0;
    data = o->data;
    tail = o->tail;
    f1b8 = o->f1b8;
    return *this;
}
