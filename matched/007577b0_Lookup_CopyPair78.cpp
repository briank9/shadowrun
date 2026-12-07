// STATUS: 41.9% register/load order of the by-value pair arg and the out pointer differ (y reloaded after sub esp; out kept in ecx)
struct Pair2 {
    int a;
    int b;
    Pair2(int x, int y) { a = x; b = y; }
    Pair2(const Pair2& o) : a(o.a), b(o.b) {}
};

struct Rec {
    int pad[30];
    int lo;
    int hi;
};

Rec* __stdcall Class_FindPairMatch(Pair2 key);

// FUNCTION: 007577b0
int* __stdcall Lookup_CopyPair78(int* out, int x, int y)
{
    Rec* r = Class_FindPairMatch(Pair2(x, y));
    int lo = r->lo;
    out[1] = r->hi;
    out[0] = lo;
    return out;
}
