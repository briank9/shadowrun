// STATUS: MATCH
// DOES: [Network] Sets all switches in the table for finding network errors (0x12790d8) to one value.
// w_memset: memset(&global block, value, 0xff) through the plain CRT memset (cdecl call, not an intrinsic).
extern "C" void* __cdecl memset(void* dst, int value, unsigned int count);

extern char g_block_12790d8[];

// FUNCTION: 004f5e50
void w_memset(int value) {
  memset(g_block_12790d8, value, 0xff);
}
