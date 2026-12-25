// STATUS: MATCH
// DOES: [Network] Creates an empty state of a loose object: no place and no turn.
struct Quat {
    float x, y, z, w;
    Quat(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
    Quat(const Quat& o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
};
extern const float g_zero;
extern const float g_one;
inline const Quat& QuatIdentity() { static Quat q(g_zero, g_zero, g_zero, g_one); return q; }

struct PackedQuat { short v[4]; };
void Quant_PackNormalizedShorts(PackedQuat* out, const Quat* in);   // 0x97dfa0

struct NetState {
    struct I3 { int a, b, c; I3() : a(0), b(0), c(0) {} } i0;
    struct F3 { float a, b, c; F3() : a(0.0f), b(0.0f), c(0.0f) {} } fc;
    PackedQuat pq;     // +0x18
    Quat q;            // +0x20
    int f30;
    bool b34;
    int f38;
    NetState();
};

// FUNCTION: 00980be0
NetState::NetState()
    : q(QuatIdentity())
{
    Quant_PackNormalizedShorts(&pq, &q);
    f30 = 0;
    b34 = false;
    f38 = 0;
}
