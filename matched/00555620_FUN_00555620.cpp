// STATUS: MATCH
struct Obj {
    char pad_0[0x84];
    unsigned int m84;
    Obj* Obj_SetFlagsNotify(unsigned int flags);
    Obj* FUN_00555620();
};
// FUNCTION: 00555620
Obj* Obj::FUN_00555620() {
    return Obj_SetFlagsNotify(0x400);
}
