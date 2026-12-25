// STATUS: MATCH (null-tested global passed to a __forceinline helper (pointer param))
// NAME: ServerList_ResetPings
// DOES: [Menus] Clears the measured pings of the server list on the screen and marks it for a new build; returns an error without a list.
// FUNCTION: 004590a0
struct Sub48 { void Go(); };
struct Obj {
    char pad_0[0x44];
    unsigned char b44;
    char pad_45[0x48 - 0x45];
    Sub48 s48;
};
extern Obj* g_obj_11e7e34;
static __forceinline void Act(Obj* o) { o->s48.Go(); o->b44 = 1; }
int FUN_004590a0() {
    if (g_obj_11e7e34) { Act(g_obj_11e7e34); return 0; }
    return (int)0x80004002;
}
