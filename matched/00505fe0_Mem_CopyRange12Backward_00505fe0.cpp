// STATUS: 17.6%
// FUNCTION: 00505fe0
// FLAGS: /O2 /Gy
struct Vec3 {
    float x, y, z;
};
Vec3* Mem_CopyRange12Backward(Vec3* first, Vec3* last, Vec3* result) {
    while (last != first) {
        --last;
        --result;
        result->x = last->x;
        result->y = last->y;
        result->z = last->z;
    }
    return result;
}
