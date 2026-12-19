// FUNCTION: 00566470
// FLAGS: /O2 /Gy /EHsc
struct Obj {
    unsigned char pad[0x138];
    float scale;
    float GetScale(int flag);
};
float Obj::GetScale(int flag) {
    if (flag == 0) return scale;
    return 1.0f / 640.0f;
}
