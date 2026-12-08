// STATUS: 69.1% register roles swapped: original keeps the cnt-1 value in edi and the Count_ActiveSessionEntries result in esi; ours is the other way round (tried decl orders, unsigned)
// FUNCTION: 0064f590 ?ComputeTimeout@Outer@@QAEHXZ
struct Inner { char pad_0[0x1c4]; int cnt_1c4; };
int __cdecl Count_ActiveSessionEntries(void);
int __cdecl FUN_006632f0(void);
struct Outer {
    char pad_0[0xe00];
    Inner* inner_e00;
    int ComputeTimeout();
};
int Outer::ComputeTimeout()
{
    int iVar1;
    int iVar2;
    int iVar3 = inner_e00->cnt_1c4;
    if (iVar3 != 0) {
        iVar3 = iVar3 - 1;
    }
    iVar1 = Count_ActiveSessionEntries();
    iVar2 = FUN_006632f0();
    return iVar2 * (iVar3 - iVar1) * 0xf0 + iVar1 * 50000;
}
