// STATUS: MATCH
// DOES: [Physics] Always returns 48; virtual function 05 of hkBoxShape.
// NAME: hkBoxShape_Return48
struct hkBoxShape {
    int vf05(int);
};

// FUNCTION: 00a6cb20
int hkBoxShape::vf05(int)
{
    return 0x30;
}
