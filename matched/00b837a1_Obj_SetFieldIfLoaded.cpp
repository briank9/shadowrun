// FLAGS: /O1 /Gy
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
