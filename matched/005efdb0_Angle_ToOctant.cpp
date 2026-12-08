// STATUS: 50.5% LTCG-only: original keeps out ptr in ecx and xmm3 across calls to Set (IPA register knowledge); ours spills to esi/ebp

struct Angle { int pad; float a; };

namespace {
struct Octant {
    int v;
    __forceinline void SetI(const float& in) {
        float f = in;
        while (f < 0.0f) f = (float)(f + 6.283185307179586);
        if (f >= 5.8904862f || 0.39269908169872414 >= f) v = 0;
        else v = 1 - (int)((f - 0.39269908169872414) / -0.78539816339744828);
    }
    __declspec(noinline) void Set(const float& in) { SetI(in); }
    int ToOctant(const Angle* a, Octant* out);
};
}

// FUNCTION: 005efdb0
int Octant::ToOctant(const Angle* a, Octant* out)
{
    SetI(a->a);
    int r = v;
    if (out) {
        float t = (float)(a->a + 0.19634954631328583);
        out->Set(t);
        if (out->v == v) {
            t = (float)(a->a - 0.19634954631328583);
            out->Set(t);
        }
    }
    return r;
}

int Use(Octant* o, const Angle* a, Octant* b) { return o->ToOctant(a, b); }
