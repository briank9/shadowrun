// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the pitch of a sound for one game object, with the random part, the curve and the fade time of the action.
// NAME: Wwise::ActionSetPitch_ExecuteOnObject
// FUNCTION: 009c3910
extern "C" __declspec(dllimport) int __cdecl rand();
struct Mod { int mn; int mx;
    inline int Get() {
        int delta = 0;
        int range = mx - mn;
        if (range != 0) {
            double d = (double)rand() * (1.0 / 32767.0);
            delta = (int)(d * range + 0.5);
        }
        return mn + delta;
    }
};
struct Rg { int base; Mod m; inline int Get() { return base + m.Get(); } };
struct Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void vf(int, int, int, int, int); };
struct O { char pad[0x30]; Rg r1; int a; Rg r2; int id; void f(Target* t, int p); };
void O::f(Target* t, int p) { t->vf(p, id, r2.Get(), a, r1.Get()); }
