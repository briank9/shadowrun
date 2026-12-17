// STATUS: 10.0% (the original's rep stosd + rep stosb pair is not expressible with memset; ours calls memset)
// FLAGS: /O2 /Gy
extern "C" void* memset(void*, int, unsigned int);
#pragma intrinsic(memset)
// Thiscall: clears the buffer at +0x50 (48 bytes per entry, count at +8) when one exists, then returns 1.
struct Store { char pad0[8]; int n; char pad1[0x50 - 0xc]; void* buf; int Clear(); };

// FUNCTION: 009f5610
int Store::Clear()
{
    if (buf)
        memset(buf, 0, n * 48);
    return 1;
}
