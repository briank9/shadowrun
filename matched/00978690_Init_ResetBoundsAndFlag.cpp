// STATUS: MATCH
struct InitHelper {
    void InitBoundsDefault();
};
struct BoundsFlagObj {
    char flag_0;
    float f4;
    float f8;
    char pad_c[0x18 - 0x0c];
    BoundsFlagObj* ResetBoundsAndFlag();
};
// FUNCTION: 00978690
BoundsFlagObj* BoundsFlagObj::ResetBoundsAndFlag() {
    reinterpret_cast<InitHelper*>((char*)this + 0x18)->InitBoundsDefault();
    f4 = 0.0f;
    f8 = 0.0f;
    flag_0 = 1;
    return this;
}
