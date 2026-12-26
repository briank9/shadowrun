// STATUS: MATCH
// DOES: [Physics] Fills the record with the functions for a box against a box.
// NAME: hkBoxBoxAgent3_initAgentFunctions
extern char g_af3380_v0, g_af3380_v4, g_af3380_v8, g_af3380_vc, g_af3380_v10, g_af3380_v14, g_af3380_v28;
struct Obj3380 {
    void* p0; void* p4; void* p8; void* pc; void* p10; void* p14;
    int i18; int i1c; int i20; int i24; void* p28; unsigned char c2c;
};

// FUNCTION: 00af3380
void Init_af3380(Obj3380* p)
{
    p->p0 = &g_af3380_v0;
    p->p28 = &g_af3380_v28;
    int z = 0;
    p->i24 = z;
    p->p8 = &g_af3380_v8;
    p->pc = &g_af3380_vc;
    p->p10 = &g_af3380_v10;
    p->p14 = &g_af3380_v14;
    p->i18 = z;
    p->p4 = &g_af3380_v4;
    p->c2c = 0;
}
