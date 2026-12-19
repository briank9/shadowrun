// FUNCTION: 007a5f50
struct Obj {
    unsigned char pad0[0xa4];
    int fa4;
    int fa8;
    unsigned char pad1[0x38];
    int fe4;
    int GetOffset(int idx);
};
int Obj::GetOffset(int idx) {
    if (fa8 == idx || fa8 + 1 == idx) {
        return fe4 + fa4;
    }
    return fe4;
}
