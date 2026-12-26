// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Fills the memory of the equalizer with zeros (48 bytes for each channel).
// NAME: Wwise::EQ_Reset_009f5610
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
