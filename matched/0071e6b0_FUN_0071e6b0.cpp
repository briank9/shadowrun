// STATUS: MATCH
// DOES: [Network] Returns whether the flag at 0x1942e60 was set and clears it; also leaves the match with the reason 3 when one runs.
// guarded tail: if (flag) { c = g; flag = 0; if (c != 0) global->Run(Tg(3)); return true; } return false
struct Tg { int v; Tg(int x) : v(x) {} Tg(const Tg& o) : v(o.v) {} };
struct GO {
    virtual void v0();
    virtual void Run(Tg t);
};
extern GO g_193e520;
extern char g_1942e60;
extern int g_193e588;

// FUNCTION: 0071e6b0
bool F_71e6b0() {
    if (g_1942e60) {
        int c = g_193e588;
        g_1942e60 = 0;
        if (c != 0) ((GO*)(void*)&g_193e520)->Run(Tg(3));
        return true;
    }
    return false;
}
