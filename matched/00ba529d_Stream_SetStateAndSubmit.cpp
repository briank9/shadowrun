// FLAGS: /O1 /Gy
// STATUS: MATCH flags /O1 /Gy (units.py: compilation-unit flags)
// DOES: [Rendering] Draws the inside of a prepared figure with the present brush.
// NAME: XuiRenderContext_FillShape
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
