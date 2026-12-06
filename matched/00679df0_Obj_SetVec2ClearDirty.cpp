// STATUS: MATCH
// FUNCTION: 00679df0
struct Vec2Obj {
    char pad_0[0x100];
    unsigned char dirty;
    char pad_1[7];
    int x;
    int y;
    void Obj_SetVec2ClearDirty(const int* v);
};

void Vec2Obj::Obj_SetVec2ClearDirty(const int* v) {
    x = v[0];
    y = v[1];
    dirty = 0;
}
