// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Startup] Fills three global tables of ten offsets (three floats each) at 01959f50, 01959fc8 and 0195a040 with multiples of the step at 01105814 (0.025): up, sideways and so on. What they are for is not known.
// NAME: OffsetTables_Init_01959f50
// Dynamic initialisers of three neighbouring tables of 2D/3D sample offsets,
// all multiples of one global step (0.025).
extern float g_step_01105814;
#define X2 (float)(g_step_01105814 * 2.0)
#define X4 (float)(g_step_01105814 * 4.0)
#define M2 (float)(g_step_01105814 * -2.0)
#define X1 g_step_01105814
#define M1 (-g_step_01105814)

float g_table_01959f50[10][3];
float g_table_01959fc8[10][3];
float g_table_0195a040[10][3];

// FUNCTION: 00ea5320
void StaticInit_00ea5320()
{
    float* a = g_table_01959f50[0];
    float* b = g_table_01959fc8[0];
    float* c = g_table_0195a040[0];

    a[1] = X4;  a[4] = X4;
    a[6] = X2;  a[7] = X2;
    a[9] = X2;  a[10] = X2;
    a[12] = X1; a[13] = X2;
    a[15] = X1; a[16] = X2;
    a[18] = X1; a[21] = X1;

    b[1] = X4;  b[4] = X4;  b[5] = X2;
    b[7] = X2;  b[8] = X2;
    b[10] = X2; b[11] = X1;
    b[13] = X2; b[14] = X1;
    b[16] = X2; b[17] = X1;
    b[20] = X1;

    c[1] = X4;  c[4] = X4;  c[5] = M2;
    c[7] = X2;  c[8] = M2;
    c[10] = X2; c[11] = M1;
    c[13] = X2; c[14] = M1;
    c[16] = X2; c[17] = M1;
    c[20] = M1;
}
