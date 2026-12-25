// STATUS: MATCH
// DOES: [Rendering] Clears the table at 0x1279a28 that remembers the texture in each of the 16 places of the graphics card.
extern "C" void __cdecl FUN_0098924c(void* dst, int value, unsigned int count);
extern char g_block_1279a28[];

// FUNCTION: 0053c3c0
void FUN_0053c3c0()
{
    FUN_0098924c(g_block_1279a28, 0, 0x40);
}
