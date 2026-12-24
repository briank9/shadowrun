// STATUS: MATCH
// DOES: [Physics] Puts the link to a physics body on the first waiting list of the physics world, once.
// NAME: Havok::Glue::JoinFirstQueue
struct SubHandle3 { int Lookup(); };
struct Pool3 { void InsertAfter(int h); };
struct Mgr3 { char pad_0[0x164]; Pool3 pool; };
extern Mgr3* g_mgr3;

struct Obj_MarkDirtyOnce_Owner {
    char pad_0[0x14];
    SubHandle3 sub;
    char pad_15[8];
    char f1d;
    char pad_1e;
    char f1f;
    void MarkDirtyOnce();
};

// FUNCTION: 00619c70
void Obj_MarkDirtyOnce_Owner::MarkDirtyOnce() {
    if (f1d == 0) {
        if (f1f != 0) {
            Mgr3* m = g_mgr3;
            int h = sub.Lookup();
            m->pool.InsertAfter(h);
        }
        f1d = 1;
    }
}
