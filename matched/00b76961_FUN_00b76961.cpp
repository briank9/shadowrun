// STATUS: MATCH
// FLAGS: /O1 /Gy /EHsc
// DOES: [UI] Property setter "StopPos" of a gradient: stores the place of one stop and marks the owner as changed when it differs.
// NAME: XuiGradient_SetPropStopPos
struct Ent_b76961 {
    int a0;
    float v4;
};
struct Owner_b76961 {
    char pad_0[0x84];
    int flags84;
};
struct Tbl_b76961 {
    int pad_0;
    unsigned int count;
    Ent_b76961* arr;
    char pad_c[4];
    Owner_b76961* owner;
};
struct Src_b76961 {
    int pad_0;
    float v4;
};
// FUNCTION: 00b76961
long __stdcall FUN_00b76961(unsigned int idx, Tbl_b76961* t, Src_b76961* src) {
    if (t == 0) return 0x80070057;
    if (idx >= t->count) return 0x8030000c;
    if (t->arr[idx].v4 != src->v4) {
        Owner_b76961* o = t->owner;
        if (o != 0) o->flags84 |= 1;
        t->arr[idx].v4 = src->v4;
    }
    return 0;
}
