// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Network] Calls a network function with the socket and marks put together from the third value; returns whether the result was not 0.
// NAME: hkBsdSocket_listenSelect_00a51630
int __stdcall Havok_Probe4(int a, int b, int c, int d);
struct H { char pad_0[0x20]; int f; bool Test(int p1, int p2, int p3); };

// FUNCTION: 00a51630
bool H::Test(int p1, int p2, int p3)
{
    int v = ((p3 & 0xc) << 2) | (p3 & 3);
    return Havok_Probe4(f, p1, p2, v) != 0;
}
