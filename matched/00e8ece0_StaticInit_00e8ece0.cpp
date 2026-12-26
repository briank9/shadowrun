// STATUS: MATCH
// DOES: [Startup] Sets the global vector at 010f4018 to the largest float in all three parts, "no place yet"; the AI map uses it for empty cells.
// NAME: VectorMax_Init_010f4018
extern int g_initFlags;
extern float g_initSrc;
extern float g_initA, g_initB, g_initC;
extern float g_outA, g_outB, g_outC;

// FUNCTION: 00e8ece0
void StaticInit_00e8ece0() {
    if (!(g_initFlags & 1)) {
        g_initFlags |= 1;
        g_initA = g_initSrc;
        g_initB = g_initSrc;
        g_initC = g_initSrc;
    }
    g_outA = g_initA;
    g_outB = g_initB;
    g_outC = g_initC;
}
