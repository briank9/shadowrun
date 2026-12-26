// STATUS: MATCH
// DOES: [Network] Clears a global block of 17 numbers for the network statistics.
#include <string.h>
#pragma intrinsic(memset)
struct Rec { int v[6]; };
struct Block {
    Rec r[4];
    int pad[5];
    int b[17];
};
extern Block g_block;

// FUNCTION: 0072c220
void Globals_ResetBlock()
{
    memset(&g_block.r[0], 0, sizeof(Rec));
    memset(&g_block.r[1], 0, sizeof(Rec));
    memset(&g_block.r[2], 0, sizeof(Rec));
    memset(&g_block.r[3], 0, sizeof(Rec));
    g_block.b[0] = 0; g_block.b[1] = 0; g_block.b[2] = 0; g_block.b[3] = 0;
    g_block.b[4] = 0; g_block.b[5] = 0; g_block.b[6] = 0; g_block.b[7] = 0;
    g_block.b[8] = 0; g_block.b[9] = 0; g_block.b[10] = 0; g_block.b[11] = 0;
    g_block.b[12] = 0; g_block.b[13] = 0; g_block.b[14] = 0; g_block.b[15] = 0;
    g_block.b[16] = 0;
}
