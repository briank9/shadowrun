// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the delay of an action: its base value with the random part.
// NAME: Wwise::Action_GetDelay
// FUNCTION: 009a9800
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
struct Counter { int pad[6]; Rg r; int GetTotal(); };
int Counter::GetTotal() { return r.Get(); }
