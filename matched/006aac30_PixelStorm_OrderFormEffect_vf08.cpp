// STATUS: MATCH
// DOES: [Effects] Notes in the order for an effect to which object the effect is attached.
// NAME: PixelStorm::OrderFormEffect::SetAttachment
struct Object {
    int field0;
    unsigned handle;
};
struct Matrix {
    float values[12];
    void CopyFrom(const Matrix&);
};
namespace PixelStorm {
struct OrderFormEffect {
    char pad[0x64];
    unsigned first, second;
    char pad6c[0x83 - 0x6c];
    bool enabled;
    char pad84[0xa9 - 0x84];
    bool hasMatrix;
    char padAA[6];
    Matrix matrix;
    void vf08(Object*, Object*, bool, const Matrix*);
};

// FUNCTION: 006aac30
void OrderFormEffect::vf08(Object* a, Object* b, bool value, const Matrix* src)
{
    if (a) first = a->handle; else first = 0;
    if (b) second = b->handle; else second = 0;
    enabled = value;
    if (src) {
        matrix.CopyFrom(*src);
        hasMatrix = true;
    }
}
}
