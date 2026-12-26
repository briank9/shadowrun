// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Constructor of the drawing data of a figure (outline points, fill triangles): everything empty.
// NAME: XuiFigureMesh_ctor
struct S {
    int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c;
    float f20;
    int f24;
    S* ResetFields();
};

// FUNCTION: 00ba326f
S* S::ResetFields() {
    f20 = 0.0f;
    f0 = 0;
    f4 = 0;
    f8 = 0;
    fc = 0;
    f10 = 0;
    f14 = 0;
    f18 = 0;
    f1c = 0;
    f24 = 0;
    return this;
}
