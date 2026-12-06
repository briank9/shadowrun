// STATUS: MATCH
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
