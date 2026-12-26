// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores one of two values at +0x48 or +0x4C of a scene (Probably the scenes linked by transitions).
// NAME: XuiScene_SetLinkedScene_00b81a1b
struct Elem {
    char pad_0[0x48];
    int f48;
    int f4c;
};

Elem* __stdcall Query_ElementValueByName(int name);

// FUNCTION: 00b81a1b
int __stdcall Obj_SetFieldByIndex(int name, int which, int value)
{
    int r;
    Elem* e = Query_ElementValueByName(name);
    if (e == 0) {
        r = 0x8030000a;
    } else {
        if (which == 1) {
            e->f4c = value;
        } else {
            e->f48 = value;
        }
        r = 0;
    }
    return r;
}
