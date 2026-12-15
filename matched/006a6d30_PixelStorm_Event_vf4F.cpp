// STATUS: 92.9% frame and length match, first matrix column has different SSE2 load and multiply scheduling
struct Matrix {
    float m[4][3];
};
struct TransformProvider {
    const Matrix& Current();
};
struct Target {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0A(); virtual void v0B();
    virtual void v0C(); virtual void v0D(); virtual void v0E(); virtual void v0F();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15();
    virtual void SetTransform(const Matrix&);
};
namespace PixelStorm {
struct Event {
    char pad[0x90];
    Matrix transform;
    void vf4F(TransformProvider* source, Target* target, int);
};

// Compose the event transform with the current transform, one column at a time.
// FUNCTION: 006a6d30
void Event::vf4F(TransformProvider* source, Target* target, int)
{
    const Matrix& right = source->Current();

    __declspec(align(16)) Matrix product;
    const float* secondRow = right.m[1];

    product.m[0][0] = transform.m[0][0] * right.m[0][0] +
                      transform.m[0][1] * secondRow[0] +
                      transform.m[0][2] * right.m[2][0];
    product.m[1][0] = transform.m[1][0] * right.m[0][0] +
                      transform.m[1][1] * secondRow[0] +
                      transform.m[1][2] * right.m[2][0];
    product.m[2][0] = transform.m[2][0] * right.m[0][0] +
                      transform.m[2][1] * secondRow[0] +
                      transform.m[2][2] * right.m[2][0];
    product.m[3][0] = transform.m[3][0] * right.m[0][0] +
                      transform.m[3][1] * secondRow[0] +
                      transform.m[3][2] * right.m[2][0] +
                      right.m[3][0];

    product.m[0][1] = transform.m[0][0] * right.m[0][1] +
                      transform.m[0][1] * secondRow[1] +
                      transform.m[0][2] * right.m[2][1];
    product.m[1][1] = transform.m[1][0] * right.m[0][1] +
                      transform.m[1][1] * secondRow[1] +
                      transform.m[1][2] * right.m[2][1];
    product.m[2][1] = transform.m[2][0] * right.m[0][1] +
                      transform.m[2][1] * secondRow[1] +
                      transform.m[2][2] * right.m[2][1];
    product.m[3][1] = transform.m[3][0] * right.m[0][1] +
                      transform.m[3][1] * secondRow[1] +
                      transform.m[3][2] * right.m[2][1] +
                      right.m[3][1];

    product.m[0][2] = transform.m[0][0] * right.m[0][2] +
                      transform.m[0][1] * secondRow[2] +
                      transform.m[0][2] * right.m[2][2];
    product.m[1][2] = transform.m[1][0] * right.m[0][2] +
                      transform.m[1][1] * secondRow[2] +
                      transform.m[1][2] * right.m[2][2];
    product.m[2][2] = transform.m[2][0] * right.m[0][2] +
                      transform.m[2][1] * secondRow[2] +
                      transform.m[2][2] * right.m[2][2];
    product.m[3][2] = transform.m[3][0] * right.m[0][2] +
                      transform.m[3][1] * secondRow[2] +
                      transform.m[3][2] * right.m[2][2] +
                      right.m[3][2];
    target->SetTransform(product);
}
}
