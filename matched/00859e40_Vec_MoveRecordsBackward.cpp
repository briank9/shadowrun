// STATUS: 15.7%
// FUNCTION: 0x00859e40
struct Vec3_859e40 {
    float x, y, z;
};
void Vec_MoveRecordsBackward(Vec3_859e40* first, Vec3_859e40* last, Vec3_859e40* dst) {
    while (last != first) {
        --last;
        --dst;
        dst->x = last->x;
        dst->y = last->y;
        dst->z = last->z;
    }
}
