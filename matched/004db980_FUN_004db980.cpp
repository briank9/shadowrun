// OLD VERSION, kept for reference, do not work on it: matched/004db980_Vec3_ScaleInv.cpp matches 100%.
// DOES: [Math] Divides the vector by a number.
// FUNCTION: 004db980
// NAME: FUN_004db980
// SIZE: 103
// COMPILER: RTM
// FLAGS: /O2 /Gy /arch:SSE2

struct Vec3_004db980 {
    float x, y, z;
    Vec3_004db980& DivBy(float s);
};

Vec3_004db980& Vec3_004db980::DivBy(float s) {
    float inv = (float)(1.0 / (double)s);
    x = (float)((double)x * (double)inv);
    y = (float)((double)y * (double)inv);
    z = (float)((double)z * (double)inv);
    return *this;
}
