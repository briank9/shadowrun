// STATUS: MATCH
struct Vec4 {
    float x, y, z, w;
};

struct Array {
    void Resize(int count, Vec4 value);
    void ResizeZero(int count);
};

// FUNCTION: 00925a20
void Array::ResizeZero(int count) {
    Vec4 zero;
    zero.x = zero.y = zero.z = zero.w = 0.0f;
    Resize(count, zero);
}
