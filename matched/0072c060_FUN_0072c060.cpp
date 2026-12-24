// STATUS: MATCH
// DOES: [Network] Removes the handlers and names of the network messages of the game.
// NAME: Msg_UnregisterNetworkMessages
extern int g_blkA[256];   // 0x1278490
extern int g_blkB[256];   // 0x1278090
extern int g_blkC[256];   // 0x1277c90

// FUNCTION: 0072c060
void ClearBlocks0072c060()
{
    g_blkA[0] = 0; g_blkB[0] = 0; g_blkC[0] = 0;
    g_blkA[1] = 0; g_blkB[1] = 0; g_blkC[1] = 0;
    g_blkA[2] = 0; g_blkB[2] = 0; g_blkC[2] = 0;
    g_blkA[3] = 0; g_blkB[3] = 0; g_blkC[3] = 0;
    g_blkA[8] = 0; g_blkB[8] = 0; g_blkC[8] = 0;
    g_blkA[9] = 0; g_blkB[9] = 0; g_blkC[9] = 0;
    g_blkA[10] = 0; g_blkB[10] = 0; g_blkC[10] = 0;
    g_blkA[11] = 0; g_blkB[11] = 0; g_blkC[11] = 0;
    g_blkA[13] = 0; g_blkB[13] = 0; g_blkC[13] = 0;
    g_blkA[18] = 0; g_blkB[18] = 0; g_blkC[18] = 0;
    g_blkA[19] = 0; g_blkB[19] = 0; g_blkC[19] = 0;
    g_blkA[12] = 0; g_blkB[12] = 0; g_blkC[12] = 0;
    g_blkA[14] = 0; g_blkB[14] = 0; g_blkC[14] = 0;
    g_blkA[15] = 0; g_blkB[15] = 0; g_blkC[15] = 0;
    g_blkA[16] = 0; g_blkB[16] = 0; g_blkC[16] = 0;
    g_blkA[17] = 0; g_blkB[17] = 0; g_blkC[17] = 0;
    g_blkA[28] = 0; g_blkB[28] = 0; g_blkC[28] = 0;
    g_blkA[29] = 0; g_blkB[29] = 0; g_blkC[29] = 0;
    g_blkA[30] = 0; g_blkB[30] = 0; g_blkC[30] = 0;
    g_blkA[31] = 0; g_blkB[31] = 0; g_blkC[31] = 0;
    g_blkA[33] = 0; g_blkB[33] = 0; g_blkC[33] = 0;
    g_blkA[34] = 0; g_blkB[34] = 0; g_blkC[34] = 0;
    g_blkA[35] = 0; g_blkB[35] = 0; g_blkC[35] = 0;
    g_blkA[36] = 0; g_blkB[36] = 0; g_blkC[36] = 0;
    g_blkA[37] = 0; g_blkB[37] = 0; g_blkC[37] = 0;
    g_blkA[38] = 0; g_blkB[38] = 0; g_blkC[38] = 0;
}
