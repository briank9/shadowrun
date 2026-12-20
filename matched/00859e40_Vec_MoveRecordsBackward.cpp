// STATUS: PARTIAL 84.3%
// FUNCTION: 0x00859e40
struct Vec3 { float x, y, z; };
void Vec_MoveRecordsBackward(Vec3* first, Vec3* last, Vec3* dst) {
    int diff = (char*)last - (char*)dst;
    if (first != last) {
        do {
            last--;
            dst--;
            dst->x = last->x;
            dst->y = *(float*)((char*)dst + diff + 4);
            dst->z = last->z;
        } while (last != first);
    }
}
