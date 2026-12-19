// FUNCTION: 00859dc0
// FLAGS: /O2 /Gy /EHsc
struct Vec3_859dc0 {
    float x, y, z;
};
void Records_CopyBackward12(const Vec3_859dc0* first, const Vec3_859dc0* last, Vec3_859dc0* out) {
    while (first != last) {
        out->x = first->x;
        out->y = first->y;
        out->z = first->z;
        ++first;
        ++out;
    }
}
