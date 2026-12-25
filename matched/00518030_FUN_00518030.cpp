// STATUS: MATCH
// DOES: [Animation] Stores the object as the owner in the given site: as a reference at offset 0x10 and as a pointer at offset 0x1c0.
struct Src_00518030 {
    int f0;
    int f4;
};
struct Dst_00518030 {
    char pad_0[0x10];
    int f10;
    char pad_14[0x1c0 - 0x14];
    Src_00518030* f1c0;
};
// FUNCTION: 00518030
void FUN_00518030(Dst_00518030* d, Src_00518030* s) { int* p = &d->f10; if (s) { *p = s->f4; } else { *p = 0; } d->f1c0 = s; }
