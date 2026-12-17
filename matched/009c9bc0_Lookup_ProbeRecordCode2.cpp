// STATUS: MATCH
// Wwise::Lookup_ProbeRecordCode2
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Rec {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
};

struct Mgr {
    int Probe(Rec& r);
};

extern int g_val;
extern Mgr g_mgr;

// FUNCTION: 009c9bc0
int Lookup_ProbeRecordCode2(int a) {
    Rec r;
    r.f0 = a;
    r.f4 = 2;
    r.f8 = g_val;
    r.fc = 0;
    r.f10 = 0;
    return g_mgr.Probe(r) ? 1 : 2;
}
