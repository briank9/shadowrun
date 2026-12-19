// FUNCTION: 00566490
// FLAGS: /O2 /Gy /EHsc
struct Obj {
    unsigned char pad[0x13c];
    float step;
    float GetStep(int flag);
};
float Obj::GetStep(int flag) {
    if (flag == 0) return step;
    return 1.0f / 360.0f;
}
