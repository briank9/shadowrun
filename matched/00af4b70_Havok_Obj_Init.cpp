// STATUS: MATCH
// DOES: [Physics] Fills the record with the functions for two convex shapes.
// NAME: hkPredGskAgent3_initAgentFunctions
extern char g_af4b70_v0, g_af4b70_v4, g_af4b70_v8, g_af4b70_vc, g_af4b70_v10, g_af4b70_v14, g_af4b70_v24, g_af4b70_v28;
struct Obj4b70 {
    void* p0; void* p4; void* p8; void* pc; void* p10; void* p14;
    int i18; int i1c; int i20; void* p24; void* p28; unsigned char c2c;
};

// FUNCTION: 00af4b70
void Init_af4b70(Obj4b70* p)
{
    p->p0 = &g_af4b70_v0;
    p->p28 = &g_af4b70_v28;
    p->p24 = &g_af4b70_v24;
    p->p8 = &g_af4b70_v8;
    p->pc = &g_af4b70_vc;
    p->p10 = &g_af4b70_v10;
    p->p14 = &g_af4b70_v14;
    p->p4 = &g_af4b70_v4;
    p->c2c = 1;
}
