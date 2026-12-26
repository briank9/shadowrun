// STATUS: MATCH
// DOES: [UI] Sets +0x08 of the argument to 1, stores the value at +0x98 at +0x00 of the object at +0x10 of the argument and returns 0; used by Xui_DispatchTypeHandler.
// FUNCTION: 00b9b697
struct Out {
    int pad_0[2];
    int flag;
    int pad_c;
    int* dst;
};
struct Obj {
    char pad_0[0x98];
    int f98;
    int __thiscall CopyField98(Out* o);
};

int Obj::CopyField98(Out* o) {
    o->flag = 1;
    *o->dst = f98;
    return 0;
}
