// STATUS: MATCH
// DOES: [Rendering] Prepares the lock for the window messages and creates the drawing object for a window.
// Locks through an imported stdcall call, records the second argument in a global, then forwards 2, 4 and 5.
extern int g_67_cs;
extern int g_67_slot;
__declspec(dllimport) void __stdcall ImportEnter(void* p);
void __cdecl FUN_00678ea0(int a, int b, int c);

// FUNCTION: 00672080
void __cdecl FUN_00672080(int p1, int p2, int p3, int p4, int p5)
{
    ImportEnter(&g_67_cs);
    g_67_slot = p2;
    FUN_00678ea0(p2, p4, p5);
}
