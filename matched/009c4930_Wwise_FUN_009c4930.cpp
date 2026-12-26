// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a switch of the action from bank data and skips 12 bytes.
// NAME: Wwise::ActionResume_ReadSpecificParams_009c4930
// Thiscall read of a 4-byte flag from a cursor (same as 009c46f0 with the flag at +0x40).
struct Rd9c4930 {
    char pad_0[0x40];
    unsigned char flag;     // +0x40
    int Read(char** pp, int* pn);
};
// FUNCTION: 009c4930 ?Read@Rd9c4930@@QAEHPAPADPAH@Z
int Rd9c4930::Read(char** pp, int* pn)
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
