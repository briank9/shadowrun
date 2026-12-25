// STATUS: MATCH (free __fastcall with static_cast<B4*..B0*> emits exact null-checked vptr resets, 84/84B)
// DOES: [Physics] Destroys the base part of a collision filter: sets the five vtables back.
// FLAGS: /O2 /Gy /EHsc /MD
struct B0 { int v0; int x0; };
struct B1 { int v1; };
struct B2 { int v2; };
struct B3 { int v3; };
struct B4 { int v4; };
struct D : B0, B1, B2, B3, B4 {};
extern int g_vt0, g_vt1, g_vt2, g_vt3, g_vt4;
// FUNCTION: 00617910
void __fastcall ResetVtbls(D* p) {
    static_cast<B4*>(p)->v4 = (int)&g_vt4;
    static_cast<B3*>(p)->v3 = (int)&g_vt3;
    static_cast<B2*>(p)->v2 = (int)&g_vt2;
    static_cast<B1*>(p)->v1 = (int)&g_vt1;
    static_cast<B0*>(p)->v0 = (int)&g_vt0;
}
