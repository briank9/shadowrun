// STATUS: 72.0% Wwise: original reloads *pn into eax for the second decrement (add [m],-4 then mov/add/mov); cl folds it to one RMW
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
