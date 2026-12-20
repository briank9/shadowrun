// FLAGS: /O2 /Gy
extern char g_10f5a08[];
extern char g_10fff94[];
struct Sub { void Method(); };
struct Host { char pad[0x25c]; int handle; void Go(); };
char* __cdecl FUN_00989846(int h, int a, void* b, void* c, int d);

// FUNCTION: 006a0b70
void Host::Go()
{
    char* r = FUN_00989846(handle, 0, g_10f5a08, g_10fff94, 0);
    ((Sub*)(r + 0xf88))->Method();
}
