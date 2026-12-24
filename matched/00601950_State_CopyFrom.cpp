// STATUS: MATCH
// DOES: [AI] Copies a request for a path search.
// NAME: gaia::AIMap::PathRequest::CopyFrom
struct Flags { unsigned f0 : 1; unsigned f1 : 1; unsigned f2 : 1; unsigned f3 : 1;
  Flags& operator=(const Flags& o) { f0 = o.f0; f1 = o.f1; f2 = o.f2; f3 = o.f3; return *this; } };
struct Bounds {
    int d[8];
    Bounds& operator=(const Bounds& o);     // 0x5e6eb0
};
struct PosInfo {
    int d[6];
    PosInfo& operator=(const PosInfo& o);   // 0x5fbfd0
};

struct State {
    Bounds a;           // 0x00
    Bounds b;           // 0x20
    Bounds c;           // 0x40
    char c60;           // 0x60
    char c61;           // 0x61
    int f64;            // 0x64
    int f68;            // 0x68
    float f6c;          // 0x6c
    int f70;            // 0x70
    Flags fl;
    PosInfo p;          // 0x78
    Bounds d;           // 0x90
    int fb0;            // 0xb0
    State& operator=(const State& o);
};

// FUNCTION: 00601950
State& State::operator=(const State& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    c60 = o.c60;
    f70 = o.f70;
    fl = o.fl;
    f64 = o.f64;
    f68 = o.f68;
    p = o.p;
    c61 = o.c61;
    d = o.d;
    fb0 = o.fb0;
    f6c = o.f6c;
    return *this;
}
