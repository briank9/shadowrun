// STATUS: MATCH
// DOES: [Objects] Creates the settings of the VTV vehicle with their standard values.
// NAME: sr::VTV::Model::Model
struct Range;
extern Range g_01277b08;
struct Range {
    int a, b;
};
struct Pair8 {
    int a, b;
    Pair8() : a(0), b(0) {}
};
struct RangeSet {
    Range r0, r1, r2, r3, r4, r5, r6, r7;
    __forceinline RangeSet() {
        r0.a = 0; r0.b = 0; r1.a = 0; r1.b = 0; r2.a = 0; r2.b = 0; r3.a = 0; r3.b = 0;
        r4.a = 0; r4.b = 0; r5.a = 0; r5.b = 0; r6.a = 0; r6.b = 0; r7.a = 0; r7.b = 0;
        r0 = g_01277b08; r1 = g_01277b08; r2 = g_01277b08; r3 = g_01277b08;
        r4 = g_01277b08; r5 = g_01277b08; r6 = g_01277b08; r7 = g_01277b08;
    }
};
extern float g_01101258;
extern const float g_kQuarterPi;

struct ObjectModel {
    ObjectModel(int a);
    virtual ~ObjectModel();
    char pad_4[0x338 - 4];
};
namespace sr {
struct VTVModel : ::ObjectModel {
    VTVModel(int a);
    virtual ~VTVModel();
    RangeSet ranges; // +0x338
    float f378, f37c, f380, f384, f388, f38c, f390, f394, f398, f39c;
    float f3a0, f3a4, f3a8, f3ac, f3b0, f3b4, f3b8, f3bc, f3c0, f3c4;
    float f3c8, f3cc, f3d0;
    int i3d4, i3d8, i3dc, i3e0, i3e4, i3e8;
};
}

// FUNCTION: 007dbec0
sr::VTVModel::VTVModel(int a) : ::ObjectModel(a)
{
    f378 = g_01101258;
    f37c = g_01101258 * 0.8999999761581421;
    f380 = g_01101258;
    f384 = f378 / 20.0;
    f388 = 0.3f;
    f38c = f380 / 100.0;
    f390 = 0.2f;
    f394 = 0.78539819f;
    f398 = f38c * 987.0 - f380;
    f39c = 8.0f;
    f3a0 = 0.14f;
    f3a4 = 0.1f;
    f3a8 = 17.5f;
    f3ac = 0.2f;
    f3b0 = 907.0295f;
    f3b4 = 36281.18f;
    f3b8 = 33089886.0f;
    f3bc = 132359.55f;
    f3c0 = 0.1f;
    f3c4 = 0.8f;
    { float& q = f3c8; q = 0.78539819f; }
    f3cc = f3c8 * 0.30000001192092896;
    { float& q = f3d0; q = 0.78539819f; }
    i3d4 = -1;
    { int& q = i3e0; q = -1; }
    { int& q = i3e8; q = -1; }
    i3d8 = 2;
    i3dc = 6;
    { int& q = i3e4; q = 3; }
}
