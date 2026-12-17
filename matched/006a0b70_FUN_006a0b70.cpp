// STATUS: 80.0% (tail-call to the member on the returned block: the immediates/relocation rows differ)
// Thiscall: asks a helper (five cdecl args, the first read from +0x25c) for a block, then tail-calls a member on it at +0xfb8.
struct Sub { void Method(); };
struct Host { char pad[0x25c]; int handle; void Go(); };
char* __cdecl FUN_00989846(int h, int a, int b, int c, int d);

// FUNCTION: 006a0b70
void Host::Go()
{
    char* r = FUN_00989846(handle, 0, 0x10f5a08, 0x10fff94, 0);
    ((Sub*)(r + 0xf88))->Method();
}
