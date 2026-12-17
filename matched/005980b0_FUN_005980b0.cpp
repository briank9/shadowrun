// STATUS: 84.6% (ctor: vptr store sits before the float load and the stores f_34/f_2c are reordered; original loads the float before the vptr store)
extern const float g_f2a934;
struct Base { virtual void bv(); char pad_4[0x20]; Base(int a); };
struct Der : Base {
    int f_24;
    char pad_28[4];
    float f_2c;
    char pad_30[4];
    int f_34;
    Der(int a);
    virtual void dv();
};

// FUNCTION: 005980b0
Der::Der(int a) : Base(a) { float k = g_f2a934; f_24 = 1; f_34 = 2; f_2c = k; }
