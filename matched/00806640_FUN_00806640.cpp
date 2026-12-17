// FUNCTION: 00806640
extern const float c_f2b1fc;
extern const float c_f2a934;
extern const float c_f1e378;
extern const float c_f1af88;
struct Base7f20 { Base7f20(int a); virtual void vf00(); };
struct Obj806640 : Base7f20 {
    Obj806640(int a);
    virtual void vf();
    char pad4[0x24 - 4];
    int f24;
    char pad28[0x2c - 0x28];
    float f2c;
    char pad30[0x34 - 0x30];
    int f34;
    float f38;
    float f3c;
    float f40;
    float f44;
    float f48;
    char f4c;
};
Obj806640::Obj806640(int a) : Base7f20(a) {
    float x = c_f2b1fc;
    f48 = x;
    float z = c_f2a934;
    f4c = 0;
    f2c = z;
    float w = c_f1e378;
    f44 = w;
    float v = c_f1af88;
    f24 = 0;
    f34 = 2;
    f40 = v;
}
