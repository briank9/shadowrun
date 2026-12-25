// STATUS: MATCH
// DOES: [AI] Copies 12 bytes from the given record to the object (offset 0x1a8) and sets the byte at offset 0x196 of the object to 1; used by gaia::MoverAI::UpdateMovementAndTurn.
struct Vec3f {
    float x, y, z;
};
struct Obj {
    char pad_0[0x196];
    volatile char flag196;
    char pad_197[0x1a8 - 0x197];
    float a1a8;
    float a1ac;
    float a1b0;
    void SetPosAndDirty(Vec3f* v);
};
// FUNCTION: 005f5760
void Obj::SetPosAndDirty(Vec3f* v) {
    a1a8 = v->x;
    a1ac = v->y;
    a1b0 = v->z;
    flag196 = 1;
}
