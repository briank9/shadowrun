// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Packs the signs of a vector and of a number into bits for a feature number.
// NAME: hkBoxBoxCollisionDetection_packSigns_00afcca0
// Mopp-assembler helper: hkVector4::compareLessThanZero4() mask (FPU: X=8,Y=4,Z=2,W=1) packed with the sign bit of f.
// LTCG register convention (v in ecx, f left on the stack, caller cleans up) = static noinline + one-field struct by value.
// The 16-bit return + 16-bit cast of the shifted mask give `or al,dl; or al,cl` and the late `and eax,0xe; shl eax,4`.
struct V { float x, y, z, w; };
struct W { unsigned int u; };
int g_out;
// FUNCTION: 00afcca0
static __declspec(noinline) unsigned short Fn(const V* v, W f) {
    int m = ((v->x < 0) ? 8 : 0) | ((v->y < 0) ? 4 : 0) | ((v->z < 0) ? 2 : 0) | ((v->w < 0) ? 1 : 0);
    return (unsigned short)((m & 0xe) << 4) | ((f.u >> 28) & 8);
}
void Caller(const V* a, const V* b, W f, W g) { g_out = Fn(a, f); g_out += Fn(b, g); }
