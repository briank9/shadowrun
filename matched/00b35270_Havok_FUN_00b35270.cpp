// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Exchanges a pair of numbers of a list for new ones and gives out the old ones.
// NAME: hkMoppObb_SwapRange_00b35270
struct P8 { float x; float y; };
struct FP { float* p; };
// FUNCTION: 00b35270 ?Swap@@YAXPAUP8@@HPAMMMUFP@@@Z
static __declspec(noinline) void Swap(P8* base, int idx, float* oy, float a, float b, FP w)
{
    float* ox = w.p;
    *ox = base[idx].x;
    *oy = base[idx].y;
    base[idx].x = a;
    base[idx].y = b;
}
void Use(P8* base, int i, float* p, float* q, float a, float b, int k) { FP w = {q}; Swap(base, i, p, a, b, w); FP v = {p}; Swap(base, i + 1, q, b, a, v); }
