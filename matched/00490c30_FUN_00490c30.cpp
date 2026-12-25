// STATUS: MATCH
// DOES: [Memory] Gets a memory block of 64 KB from Windows and clears its header.
// FUNCTION: 00490c30
extern "C" __declspec(dllimport) void* __stdcall VirtualAlloc(void*, unsigned long, unsigned long, unsigned long);
struct Blk { int a; int b; int c; };
Blk* __cdecl Blk_Alloc() {
    Blk* p = (Blk*)VirtualAlloc(0, 0x10000, 0x3000, 4);
    if (p) { p->c = 0; p->a = 0; p->b = 0; return p; }
    return 0;
}
