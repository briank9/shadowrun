// STATUS: 17.5%
// FUNCTION: 0x00607220
struct Vec3_607220 {
    float x, y, z;
};
struct Bounds_607220 {
    char pad[0x1c];
    Vec3_607220 m_max;
    Bounds_607220();
};
struct Decoder_607220 {
    void Decode(int a, Bounds_607220* out);
};
struct AIMap_GridPath {
    void vf04(Vec3_607220* out, int a);
};
void AIMap_GridPath::vf04(Vec3_607220* out, int a) {
    Bounds_607220 b;
    ((Decoder_607220*)0)->Decode(a, &b);
    *out = b.m_max;
}
