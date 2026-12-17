// STATUS: MATCH (gen_clusters: I11)
// `WS Get(int) const { return s; }`: refcounted string returned by value (copy = pointer + InterlockedIncrement(s-4));
// WS has an out-of-line dtor, which gives the zeroed EH flag slot (push ecx).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    ~WS(); WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct X { WS s; WS Get(int) const; };

// FUNCTION: 00469410 ?Get@X@@QBE?AUWS@@H@Z
WS X::Get(int) const { return s; }
