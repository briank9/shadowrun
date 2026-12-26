// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets the low-pass filter of a sound for all game objects, with the random part, the curve and the fade time of the action.
// NAME: Wwise::ActionSetLowPass_ExecuteOnAll
// FUNCTION: 009c2db0
extern "C" __declspec(dllimport) int __cdecl rand();
struct Rg { int base; int mn; int mx;
    inline int Get() {
        int delta = 0;
        int range = mx - mn;
        if (range != 0) {
            double d = (double)rand() * (1.0 / 32767.0);
            delta = (int)(d * range + 0.5);
        }
        return base + mn + delta;
    }
};
struct Range { float base, mn, mx; };
float __cdecl RandF(Range* p);
struct Target { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void vf(int, int, float, int, int); };
struct Obj { char pad[0x30]; Rg r; int a; Range f; int id; void Set(Target* t); };
void Obj::Set(Target* t) { t->vf(0, id, RandF(&f), a, r.Get()); }
