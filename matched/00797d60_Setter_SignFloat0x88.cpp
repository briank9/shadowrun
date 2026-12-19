// FUNCTION: 00797d60
struct Obj {
    unsigned char pad[0x88];
    float f88;
    void SetSign(int v);
};
void Obj::SetSign(int v) {
    if (v == 0) {
        f88 = -1.0f;
    } else {
        f88 = 1.0f;
    }
}
