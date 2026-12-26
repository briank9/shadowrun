// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a switch (offset 0x44) of the action from bank data and skips 12 bytes.
// NAME: Wwise::ActionPause_ReadSpecificParams_009c46f0
// Thiscall read of a 4-byte flag from a cursor: v = *P; *pp = P + 4; *pn -= 4; flag(+0x44) = v != 0;
// *pp += 0xc; *pn -= 0xc; return 1.
struct Rd9c46f0 {
    char pad_0[0x44];
    unsigned char flag;     // +0x44
    int Read(char** pp, int* pn);
};
// FUNCTION: 009c46f0 ?Read@Rd9c46f0@@QAEHPAPADPAH@Z
int Rd9c46f0::Read(char** pp, int* pn)
{
    int* P = (int*)*pp;
    int v = *P;
    *pp = (char*)P + 4;
    *pn -= 4;
    flag = (unsigned char)(v != 0);
    *pp = *pp + 0xc;
    *pn -= 0xc;
    return 1;
}
