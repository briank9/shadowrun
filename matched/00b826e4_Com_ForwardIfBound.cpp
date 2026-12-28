// STATUS: MATCH
// FUNCTION: 00b826e4
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Virtual function: reads a property of the menu object of the holder.
// NAME: XuiPropTarget_GetProperty
extern int __stdcall Forward(void* bound, int a, int b, int c);
struct Obj {
    int pad0;
    void* bound;
    int Call(int a, int b, int c);
};
int Obj::Call(int a, int b, int c) {
    if (!bound) return (int)0x8000ffffu;
    return Forward(bound, a, b, c);
}
