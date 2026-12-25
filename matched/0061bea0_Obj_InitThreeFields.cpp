// STATUS: MATCH
// DOES: [Core] Sets the floats at 9 places from offset 4 to 0x2c of the object to zero and stores the given values at offsets 0, 0x14 and 0x28 of the object.
struct Matrix {
    float m[3][4];
    void Obj_InitThreeFields(float, float, float);
};

// FUNCTION: 0061bea0
void Matrix::Obj_InitThreeFields(float x, float y, float z)
{
    __declspec(align(16)) float zero = 0.0f;
    m[0][1] = zero;
    m[0][2] = zero;
    m[0][3] = zero;
    m[1][0] = zero;
    m[1][2] = zero;
    m[1][3] = zero;
    m[2][0] = zero;
    m[2][1] = zero;
    m[2][3] = zero;
    m[0][0] = x;
    m[1][1] = y;
    m[2][2] = z;
}
