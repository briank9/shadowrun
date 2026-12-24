// STATUS: MATCH twin of 006a7140
// DOES: [Effects] Places an effect relative to an object or joint with a given offset.
// NAME: PixelStorm::Event::AttachWithOffset_006a6d30
struct Matrix {
    float m[4][3];
    __forceinline const float* operator[](int row) const { return m[row]; }
};

struct TransformProvider {
    const Matrix& Current(); // 00518210
};

struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void SetTransform(const Matrix&); // vtable +0x58
};

namespace PixelStorm {
struct Event {
    char pad[0x90];
    Matrix transform;
    void vf4F(TransformProvider* source, Target* target, Target*);
};

// Compose the event transform with the current transform, one column at a time.
// FUNCTION: 006a6d30
void Event::vf4F(TransformProvider* source, Target* target, Target*)
{
    const Matrix& current = source->Current();
    const Matrix& a = transform;
    const Matrix& b = current;

    __declspec(align(16)) Matrix product;

    product.m[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
    product.m[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
    product.m[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
    product.m[3][0] = a[3][0] * b[0][0] + a[3][1] * b[1][0] + a[3][2] * b[2][0] + b.m[3][0];

    product.m[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
    product.m[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
    product.m[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
    product.m[3][1] = a[3][0] * b[0][1] + a[3][1] * b[1][1] + a[3][2] * b[2][1] + b.m[3][1];

    product.m[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
    product.m[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
    product.m[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    product.m[3][2] = a[3][0] * b[0][2] + a[3][1] * b[1][2] + a[3][2] * b[2][2] + b.m[3][2];

    target->SetTransform(product);
}
}
