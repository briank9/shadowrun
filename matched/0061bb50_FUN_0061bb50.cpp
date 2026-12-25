// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /fp:fast
// STATUS: MATCH
// DOES: [Math] Stores a vector of four numbers with all signs turned over.
// Thiscall: this->v[i] = K - in->v[i] for four floats, K = global float constant (loaded first).
extern const float g_k_61bb50;
struct Vec4_61bb50 {
    float x, y, z, w;
    void FromK(const Vec4_61bb50* in);
};
// FUNCTION: 0061bb50 ?FromK@Vec4_61bb50@@QAEXPBU1@@Z
void Vec4_61bb50::FromK(const Vec4_61bb50* in)
{
    float k = g_k_61bb50;
    x = k - in->x;
    y = k - in->y;
    z = k - in->z;
    w = k - in->w;
}
