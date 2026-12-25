// STATUS: MATCH
// DOES: [Rendering] Draws the full-screen effects of list 4; switches the drawing device to the kind 1 first when the second argument is false; always returns 1.
struct Gobj_007cba00 {
    void* vftable;
};
extern Gobj_007cba00* g_gobj_007cba00;
struct Obj_007cba00 {
    void Helper(int v);
};
typedef void (__thiscall *VF_007cba00)(void*, int);
// FUNCTION: 007cba00
bool FUN_007cba00(Obj_007cba00* o, unsigned char flag) {
    if (!flag) {
        Gobj_007cba00* g = g_gobj_007cba00;
        VF_007cba00 f = ((VF_007cba00*)g->vftable)[76];
        f(g, 1);
    }
    o->Helper(4);
    return true;
}
