// STATUS: 15.7%
// FUNCTION: 0x00859f00
struct Vec3_859f00 {
    float x, y, z;
};
void Array_CopyBackward0xC(Vec3_859f00* first, Vec3_859f00* last, Vec3_859f00* dst) {
    while (last != first) {
        --last;
        --dst;
        dst->x = last->x;
        dst->y = last->y;
        dst->z = last->z;
    }
}
