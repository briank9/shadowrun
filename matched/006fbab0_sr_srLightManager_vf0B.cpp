// FUNCTION: 006fbab0
// FLAGS: /O2 /Gy /EHsc
struct srLightManager {
    unsigned char pad[0x2c4];
    float f2c4;
    float f2c8;
    int f2cc;
    void vf0B(int v);
};
void srLightManager::vf0B(int v) {
    f2cc = v;
    f2c4 = f2c8;
}
