// STATUS: MATCH 00b7e65b
// FLAGS: /O1 /Gy
// DOES: [UI] Moves the data of one animated property to another place and leaves the old place empty.
// NAME: XuiTrack_Move
// BATCH: fresh_0331
// FUNCTION: 00b7e65b
struct Sub_00b7e65b {
    int d[6];
};
struct Obj_00b7e65b {
    Sub_00b7e65b sub;
    int f18, f1c, f20, f24;
    int f28, f2c;
    float f30;
    int f34, f38, f3c, f40;
};
void __stdcall init_00b7e65b(Obj_00b7e65b* o);
void __stdcall cleanup_00b7e65b(Obj_00b7e65b* o);
void __stdcall copy_00b7e65b(Obj_00b7e65b* src, Obj_00b7e65b* dst) {
    init_00b7e65b(dst);
    dst->f28 = src->f28;
    dst->f2c = src->f2c;
    dst->f30 = src->f30;
    dst->sub = src->sub;
    dst->f18 = src->f18;
    dst->f1c = src->f1c;
    dst->f20 = src->f20;
    dst->f24 = src->f24;
    dst->f3c = src->f3c;
    dst->f40 = src->f40;
    dst->f38 = src->f38;
    dst->f34 = src->f34;
    cleanup_00b7e65b(src);
}
