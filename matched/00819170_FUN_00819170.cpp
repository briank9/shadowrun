// FUNCTION: 00819170
extern const float c_f2b1fc;
extern const float c_f2a934;
extern const float c_f0dc34;
extern const float c_f28c28;
extern const float c_f0b038;
extern const float c_f1af88;
extern const float c_f2cb50;
struct Base7f20 { Base7f20(int a); virtual void vf00(); };
struct Obj819170 : Base7f20 {
    Obj819170(int a);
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
Obj819170::Obj819170(int a) : Base7f20(a) {
    float x = c_f2b1fc;
    float y = c_f0b038;
    f48 = x;
    float e = c_f1af88;
    f4c = 0;
    f44 = y;
    float f = c_f2cb50;
    f24 = 0;
    f34 = 2;
    f40 = e;
    f2c = f;
}
