// STATUS: 88.3% w/z load scheduling differs (original interleaves the z load after the y store)
// FUNCTION: 00614c80
struct Vec4 {
    float x, y, z, w;
    void Scale(float s);
};
void Vec4::Scale(float s) {
    x = (float)((double)x * (double)s);
    y = (float)((double)y * (double)s);
    z = (float)((double)z * (double)s);
    w = (float)((double)w * (double)s);
}
