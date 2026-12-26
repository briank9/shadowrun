// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Returns a new number for a brush; 0 is left out.
// NAME: XuiRender_NextId
// IdGen_NextNonZeroId: returns the global id counter, then increments it, wrapping to 1 past zero
extern int g_idCounter;                                // DAT_01165ee8

// FUNCTION: 00ba3246
int IdGen_NextNonZeroId() {
    int id = g_idCounter;
    g_idCounter++;
    if (g_idCounter == 0) {
        g_idCounter = 1;
    }
    return id;
}
