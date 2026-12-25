// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Memory] Creates a memory heap of its own for the global heap record.
extern char g_11e86dc;
void __cdecl FUN_0048ab80(void* p, int n);

// FUNCTION: 004662c0
void FUN_004662c0()
{
    FUN_0048ab80(&g_11e86dc, 0);
}
