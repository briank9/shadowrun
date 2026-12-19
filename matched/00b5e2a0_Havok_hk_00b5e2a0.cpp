// STATUS: 7.5% 7.5% x87 float constant/store order differs
// FLAGS: /O2 /Gy /EHsc
extern float g_flt_f2a7a4;
struct Data {
    float a[16];
    float b[3];
    void init();
};
// FUNCTION: 00b5e2a0
void Data::init() {
    a[0] = 1.0f; a[1] = 1.0f; a[2] = 1.0f; a[3] = 1.0f;
    a[4] = 1.0f; a[5] = 1.0f; a[6] = 1.0f; a[7] = 1.0f;
    a[8] = 1.0f; a[9] = 1.0f; a[10] = 1.0f; a[11] = 1.0f;
    a[12] = 1.0f; a[13] = 1.0f; a[14] = 1.0f; a[15] = 1.0f;
    b[0] = 3.402820e+38f; b[1] = 3.402820e+38f; b[2] = 3.402820e+38f;
}
