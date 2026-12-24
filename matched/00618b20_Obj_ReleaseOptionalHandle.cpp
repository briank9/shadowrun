// STATUS: MATCH
// DOES: [Physics] Takes the link to a physics body off the second waiting list of the physics world.
// NAME: Havok::Glue::LeaveSecondQueue
struct SubHandle2 { int Lookup(); };
struct Pool2 { void Release(int h); };
struct Mgr2 { char pad_0[0x174]; Pool2 pool; };
extern Mgr2* g_mgr2;

struct Obj_ReleaseOptionalHandle_Owner {
    char pad_0[0x14];
    SubHandle2 sub;
    char pad_15[7];
    char f1c;
    char pad_1d[2];
    char f1f;
    void Release();
};

// FUNCTION: 00618b20
void Obj_ReleaseOptionalHandle_Owner::Release() {
    if (f1c != 0) {
        if (f1f != 0) {
            Mgr2* m = g_mgr2;
            int h = sub.Lookup();
            m->pool.Release(h);
        }
        f1c = 0;
    }
}
