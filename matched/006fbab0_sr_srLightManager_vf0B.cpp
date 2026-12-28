// STATUS: MATCH
// FUNCTION: 006fbab0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Lights] Stores a number at offset 0x2cc and starts the value at offset 0x2c4 anew from the one at offset 0x2c8.
// NAME: sr::srLightManager::SetValue2CC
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
