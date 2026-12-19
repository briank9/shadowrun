// STATUS: 48.8%
// FLAGS: /O1 /Gy
struct Accessor {
    char pad_0[0x9c];
    float value;
    int IsNearZero();
};
// FUNCTION: 00b8d04e
int Accessor::IsNearZero() {
    float* p = &value;
    if (*p >= -0.0001f && *p <= 0.0001f)
        return 1;
    return 0;
}
