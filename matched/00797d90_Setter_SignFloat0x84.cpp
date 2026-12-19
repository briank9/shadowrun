// FUNCTION: 00797d90
struct Obj {
    unsigned char pad[0x84];
    float f84;
    void SetSign(int v);
};
void Obj::SetSign(int v) {
    if (v == 1) {
        f84 = -1.0f;
    } else {
        f84 = 1.0f;
    }
}
