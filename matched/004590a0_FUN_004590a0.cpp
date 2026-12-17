// STATUS: 37.1% original keeps the global in eax and pushes esi after the null test; cl pushes esi first
// FUNCTION: 004590a0
struct Sub48 { void Go(); };
struct Obj {
    char pad_0[0x44];
    unsigned char b44;
    char pad_45[0x48 - 0x45];
    Sub48 s48;
};
extern Obj* g_obj_11e7e34;
int FUN_004590a0() {
    if (g_obj_11e7e34) {
        g_obj_11e7e34->s48.Go();
        g_obj_11e7e34->b44 = 1;
        return 0;
    }
    return (int)0x80004002;
}
