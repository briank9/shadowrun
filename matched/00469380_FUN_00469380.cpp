// STATUS: MATCH (gen_clusters: I11)
// DOES: [Text] Gives out a copy of the pointer to shared data at the start of the object and counts one more user of the data (thread safe).
// `WS Get() const { return s; }`: refcounted string returned by value (copy = pointer + InterlockedIncrement(s-4));
// WS has an out-of-line dtor, which gives the zeroed EH flag slot (push ecx).
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
struct WS {
    char* s;
    ~WS(); WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement((long*)(s - 4)); }
};
struct X { WS s; WS Get() const; };

// FUNCTION: 00469380 ?Get@X@@QBE?AUWS@@XZ
WS X::Get() const { return s; }
