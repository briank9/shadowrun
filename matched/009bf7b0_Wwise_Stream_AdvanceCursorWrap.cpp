// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Chooses the next piece of a sound path, by chance or in order; returns 0x11 while it goes on and 1 when it is at the end.
// NAME: Wwise::Path_NextSequence
struct E { int a, b; };
struct St { int p0, p4; E* begin; int pc; E* cur; unsigned short idx, cnt, m18, p1a; unsigned random : 1, seq : 1, rest : 30; char p20; bool m21; bool Rnd(); int Adv();
  __forceinline bool Step() { bool w = false; ++idx; if (idx < cnt) { if (seq) ++cur; } else { if (seq) cur = begin; idx = 0; w = true; } return w; } };
// FUNCTION: 009bf7b0
int St::Adv() {
    int r = 0x11;
    if (cur) {
        bool w; if (random) w = Rnd(); else w = Step();
        if (seq && (!w || m21)) { m18 = 0; *(int*)&r = 1; }
    }
    return r;
}
