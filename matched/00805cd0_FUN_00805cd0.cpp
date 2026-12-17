// FUNCTION: 00805cd0
extern const float c_f2b1fc;
extern const float c_f0b038;
extern const float c_f2a934;
extern const float c_f1e378;
struct Base7f20 { Base7f20(int a); virtual void vf00(); };
struct Obj805cd0 : Base7f20 {
    Obj805cd0(int a);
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
Obj805cd0::Obj805cd0(int a) : Base7f20(a) {
    float x = c_f2b1fc;
    float y = c_f0b038;
    f48 = x;
    float z = c_f2a934;
    f4c = 0;
    f2c = z;
    float w = c_f1e378;
    f24 = 0;
    f34 = 2;
    f44 = w;
    f40 = y;
}
