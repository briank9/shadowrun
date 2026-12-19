// FUNCTION: 007dd650
// FLAGS: /O2 /Gy /EHsc
struct Obj {
    unsigned char pad0[0xf4];
    float* arrF4;
    unsigned char pad1[0x3c];
    float* arr134;
    float GetFloat(int idx, bool useSecond);
};
float Obj::GetFloat(int idx, bool useSecond) {
    if (useSecond) {
        return arr134[idx];
    }
    return arrF4[idx];
}
