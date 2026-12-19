// FUNCTION: 00b7f182
// FLAGS: /O1 /Gy /GS-
struct Obj {
    unsigned char pad[0x1c];
    int f1c;
    int f20;
};
extern void __stdcall ResetItems(Obj* o);
extern int __stdcall UpdateObj(Obj* o);
int __stdcall ResetAndSet(Obj* o, int a, int b) {
    ResetItems(o);
    o->f20 = a;
    o->f1c = b;
    return UpdateObj(o);
}
