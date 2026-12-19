// FUNCTION: 004a3900
struct Obj {
    unsigned char pad[0x3c];
    float a;
    float b;
    void SetBounds(float x, float y);
};
void Obj::SetBounds(float x, float y) {
    a = x;
    b = y;
}
