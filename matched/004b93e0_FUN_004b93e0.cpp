// STATUS: MATCH
// DOES: [Animation] Hands out the four values of the pose memory of the present thread.
// FUNCTION: 004b93e0
extern "C" __declspec(dllimport) void* __stdcall GetQuad(void*);
extern void* g_quad_src;   // [0x1268e38]
struct Quad { unsigned a, b, c, d; };
void __cdecl Quad_Read(unsigned* o0, unsigned* o1, unsigned* o2, unsigned* o3) {
    Quad* q = (Quad*)GetQuad(g_quad_src);
    *o0 = q->a; *o1 = q->b; *o2 = q->c; *o3 = q->d;
}
