// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets the transform of a phantom and enters its new box in the search structure.
// NAME: hkShapePhantom_setTransform
struct Matrix {
    float m[16];
    void Copy(const Matrix&);
};
struct __declspec(align(16)) Transform { float data[8]; };
struct Generator {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Generate(const Matrix&, float, Transform&);
};
struct Dimensions { float width, height; };
struct Owner {
    char reserved[0x68];
    Dimensions* size;
};
struct Object {
    char reserved[8];
    Owner* owner;
    unsigned flags;
    Generator* generator;
    char padding[0x5c];
    Matrix matrix;
    void Apply(const Transform&);
    void ApplyHalfScaleTransform(const Matrix&);
};

// FUNCTION: 00aaeae0
void Object::ApplyHalfScaleTransform(const Matrix& m) {
    matrix.Copy(m);
    if (owner) {
        Transform out;
        float half = owner->size->height * 0.5;
        generator->Generate(m, half, out);
        Apply(out);
    }
}
