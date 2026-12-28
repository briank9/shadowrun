// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the path and the text table of a new skin entry; 0 when memory is short.
// NAME: XuiSkinEntry_Set
int __stdcall WideString_AssignCopy(int s);
struct Obj {
    char pad_0[0xc];
    int field;
    int Obj_SetFieldIfLoaded(int s, int value);
};
// FUNCTION: 00b837a1
int Obj::Obj_SetFieldIfLoaded(int s, int value) {
    if (!WideString_AssignCopy(s)) return 0;
    field = value;
    return 1;
}
