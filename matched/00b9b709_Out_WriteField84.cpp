// STATUS: MATCH
// DOES: [UI] Sets +0x08 of the argument to 1, stores the value at +0x84 at +0x00 of the object at +0x10 of the argument and returns 0; used by Xui_DispatchTypeHandler.
// FUNCTION: 00b9b709
struct Out {
    int pad_0[2];
    int flag;
    int pad_c;
    int* dst;
};
struct Obj {
    char pad_0[0x84];
    int f84;
    int __thiscall WriteField84(Out* o);
};

int Obj::WriteField84(Out* o) {
    o->flag = 1;
    *o->dst = f84;
    return 0;
}
