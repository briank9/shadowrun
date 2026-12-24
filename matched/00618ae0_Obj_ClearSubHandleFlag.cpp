// STATUS: MATCH
// DOES: [Physics] Takes the link to a physics body off the first waiting list of the physics world.
// NAME: Havok::Glue::LeaveFirstQueue
struct SubHandle { int Lookup(); };
struct Pool { void Release(int h); };
struct Mgr { char pad_0[0x164]; Pool pool; };
extern Mgr* g_mgr;

struct Obj_ClearSubHandleFlag_Owner {
    char pad_0[0x14];
    SubHandle sub;
    char pad_15[8];
    char f1d;
    char pad_1e;
    char f1f;
    void Clear();
};

// FUNCTION: 00618ae0
void Obj_ClearSubHandleFlag_Owner::Clear() {
    if (f1d != 0) {
        if (f1f != 0) {
            Mgr* m = g_mgr;
            int h = sub.Lookup();
            m->pool.Release(h);
        }
        f1d = 0;
    }
}
