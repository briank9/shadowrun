// STATUS: MATCH
// DOES: [Physics] Puts the link to a physics body on the second waiting list of the physics world, once.
// NAME: Havok::Glue::JoinSecondQueue
struct SubHandle4 { int Lookup(); };
struct Pool4 { void InsertAfter(int h); };
struct Mgr4 { char pad_0[0x174]; Pool4 pool; };
extern Mgr4* g_mgr4;

struct Init_OnceFlag_Owner {
    char pad_0[0x14];
    SubHandle4 sub;
    char pad_15[7];
    char f1c;
    char pad_1d[2];
    char f1f;
    void Init();
};

// FUNCTION: 00619cb0
void Init_OnceFlag_Owner::Init() {
    if (f1c == 0) {
        if (f1f != 0) {
            Mgr4* m = g_mgr4;
            int h = sub.Lookup();
            m->pool.InsertAfter(h);
        }
        f1c = 1;
    }
}
