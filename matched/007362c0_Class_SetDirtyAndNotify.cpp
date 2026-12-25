// STATUS: MATCH
// DOES: [HUD] Opens or closes the smartlink screen of the HUD.
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); };
extern Obj* g_obj;
extern char g_dirty;
struct ScreenId { int v; ScreenId(int x) : v(x) {} };
struct Gm { char pad[0x2d0]; ScreenId f2d0; };
extern Gm* g_gm;
int Shell_TransitionToScreen2(ScreenId a, ScreenId b, bool flag);
inline void Go(ScreenId a, ScreenId b) { Shell_TransitionToScreen2(a, b, true); }
struct Cls { void f736250(Obj* o); void Class_SetDirtyAndNotify(bool b); };
// FUNCTION: 007362c0
void Cls::Class_SetDirtyAndNotify(bool b) {
    g_dirty = 1;
    if (!b && g_obj) { g_obj->v22(); return; }
    if (!g_obj) Go(g_gm->f2d0, ScreenId(4));
    f736250(g_obj);
}
