// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns a value with its random part, but at least 0.
// FUNCTION: 009ac350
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
struct S9ac { char pad[0xd8]; Rg r; int GetRand(); };
int S9ac::GetRand() { int v = r.Get(); return (v < 0) ? 0 : v; }
