// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy /arch:SSE
extern const float g_dn;
struct E { unsigned long n, u; float a, b; };
struct Flt { char pad0[0x10]; E* p; char pad14[96]; float cut; char pad1[156]; unsigned long cnt; void SetCutoff(float v); };
inline float RD(float f) { f += g_dn; f -= g_dn; return f; }
inline void RDx(float& f) { f = RD(f); }
// DOES: [Audio] Sets a cutoff value and, when it changed, recomputes the two weights of every entry.
// FUNCTION: 009f6b00
void Flt::SetCutoff(float v) {
    if (v != cut) {
        for (unsigned long i = 0; i < cnt; ++i) {
            E& e = p[i]; float len = (float)e.n;
            if (len * 0.5f > v) { float q = 1.0f - (v * 2.0f) / len; e.b = q * q; e.a = 1.0f - e.b; RDx(e.a); RDx(e.b); }
            else { e.a = 1.0f; e.b = 0.0f; }
        }
        cut = v;
    }
}
