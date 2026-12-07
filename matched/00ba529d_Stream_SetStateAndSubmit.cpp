// FLAGS: /O2 /Gy /EHsc
// STATUS: 17.4% thiscall-on-flag shape (flag used as this, this pushed); our flag kept in edi, original re-reads [esp+8] after the call and uses only esi
struct Stream;
int __stdcall Obj_SetModeState(int mode);
struct Ctr { int Submit(Stream* s); };
struct Stream {
    int SetStateAndSubmit(int flag);
};
// FUNCTION: 00ba529d
int Stream::SetStateAndSubmit(int flag)
{
    if (flag == 0) return (int)0x80070057;
    int r = Obj_SetModeState(1);
    if (r < 0) return r;
    return ((Ctr*)flag)->Submit(this);
}
