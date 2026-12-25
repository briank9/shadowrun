// STATUS: MATCH
// DOES: [Animation] Widens a box (lowest and highest corner at offset 0x6c) so that it contains the given point.
struct Bounds {
    char pad_0[0x6c];
    float mn0, mn1, mn2, mx0, mx1, mx2;
    void Expand(float x, float y, float z);
};
// FUNCTION: 004a8b50
void Bounds::Expand(float x, float y, float z) {
    if (x < mn0) mn0 = x;
    if (y < mn1) mn1 = y;
    if (z < mn2) mn2 = z;
    if (x > mx0) mx0 = x;
    if (y > mx1) mx1 = y;
    if (z > mx2) mx2 = z;
}
