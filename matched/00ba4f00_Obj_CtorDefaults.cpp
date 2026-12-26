// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Constructor of a brush with a round colour gradient (kind 4): no texture, unit matrix.
// NAME: XuiRadialGradientBrush_ctor
struct Matrix {
    float matrix[4][4];
    void Identity() {
        matrix[0][1] = matrix[0][2] = matrix[0][3] =
        matrix[1][0] = matrix[1][2] = matrix[1][3] =
        matrix[2][0] = matrix[2][1] = matrix[2][3] =
        matrix[3][0] = matrix[3][1] = matrix[3][2] = 0.0f;
        matrix[0][0] = matrix[1][1] = matrix[2][2] = matrix[3][3] = 1.0f;
    }
};
struct Object {
    int type;
    int a, b, c;
    Matrix matrix;
    int flags;
    virtual ~Object();
    Object();
};

// FUNCTION: 00ba4f00
Object::Object() : type(4), a(0), b(0), c(0) {
    matrix.Identity();
    flags = 0;
}
