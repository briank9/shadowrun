// STATUS: 22.2% (partial; header was wrongly MATCH)
// FUNCTION: 00b837a1
int __stdcall WideString_AssignCopy(int s);
struct Obj {
    char pad_0[0xc];
    int field;
    bool Obj_SetFieldIfLoaded(int s, int value);
};
bool Obj::Obj_SetFieldIfLoaded(int s, int value) {
    int r = WideString_AssignCopy(s);
    if (r != 0) {
        field = value;
        return true;
    }
    return false;
}
