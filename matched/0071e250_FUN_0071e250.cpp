// STATUS: MATCH (from scratch: cmp [global],0; setne al)
// DOES: [Core] Returns whether the network sender (0x1278c34) is not zero.
extern int g_1278c34;

// FUNCTION: 0071e250
bool FUN_0071e250()
{
    if (g_1278c34 != 0) return true;
    return false;
}
