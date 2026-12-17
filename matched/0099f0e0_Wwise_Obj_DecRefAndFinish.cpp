// STATUS: 87.2% ecx/edx reg swap
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Obj {
    char pad[0x30];
    unsigned char ref;
    unsigned char flag;
};
int __stdcall Finish(Obj* o);
// FUNCTION: 0099f0e0
int __stdcall Obj_DecRefAndFinish(Obj* o) {
    if (o->ref != 0) {
        o->ref--;
    }
    if (o->ref == 0 && o->flag == 0) {
        return Finish(o);
    }
    return 1;
}
