// STATUS: MATCH (extern char g_10f5a08[] / g_10ff900[] relocations)
// DOES: [Network] Applies a change to the shared data of the match that the connection at offset 0x25c belongs to.
// Thiscall: asks a helper (five cdecl args, the first read from +0x25c) for a block, then tail-calls a member on it at +0xfb8.
struct Sub { void Method(); };
struct Host { char pad[0x25c]; int handle; void Go(); };
extern char g_10f5a08[];
extern char g_10ff900[];
char* __cdecl FUN_00989846(int h, int a, void* b, void* c, int d);

// FUNCTION: 006a0190
void Host::Go()
{
    char* r = FUN_00989846(handle, 0, g_10f5a08, g_10ff900, 0);
    ((Sub*)(r + 0xfb8))->Method();
}
