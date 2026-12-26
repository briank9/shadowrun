// STATUS: MATCH
// DOES: [Physics] Always returns 96; virtual function 05 of hkConvexVerticesShape.
// NAME: hkConvexVerticesShape_Return96
struct hkConvexVerticesShape {
    int vf05(int);
};

// FUNCTION: 00a68910
int hkConvexVerticesShape::vf05(int)
{
    return 0x60;
}
