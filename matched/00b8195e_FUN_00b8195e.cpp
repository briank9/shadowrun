// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the file name of the texture that fills a figure.
// NAME: XuiFigure_SetTexture
extern int Unl6894_gB;
void* __stdcall Unl6894_Lookup1(int key, int gl);
struct Unl6894_Sub14 {
    int Set(int v);
};
struct Unl6894_Obj2 {
    char pad_0[0x14];
    Unl6894_Sub14 sub;
};

// FUNCTION: 00b8195e
int __stdcall Unl6894_Dispatch(int key, int val) {
    Unl6894_Obj2* o = (Unl6894_Obj2*)Unl6894_Lookup1(key, Unl6894_gB);
    if (o == 0) return (int)0x80300016;
    return o->sub.Set(val);
}
