// FUNCTION: 00859e80
// FLAGS: /O2 /Gy /EHsc
struct Vec3_859e80 {
    float x, y, z;
};
void Records_CopyForward12(const Vec3_859e80* first, const Vec3_859e80* last, Vec3_859e80* out) {
    while (first != last) {
        out->x = first->x;
        out->y = first->y;
        out->z = first->z;
        ++first;
        ++out;
    }
}
