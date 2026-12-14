// STATUS: 26.5% Aligned quaternion cross and scaled sums differ in SSE conversion ordering and register assignment
struct __declspec(align(16)) Vector {
    float v[4];
    __forceinline void setCross(const Vector& a, const Vector& b) {
        v[0] = a.v[1] * b.v[2] - a.v[2] * b.v[1];
        v[1] = a.v[2] * b.v[0] - a.v[0] * b.v[2];
        v[2] = a.v[0] * b.v[1] - a.v[1] * b.v[0];
        v[3] = 0.0f;
    }
    __forceinline void addMul4(float factor, const Vector& a) {
        for (int i = 0; i < 4; ++i)
            v[i] += factor * a.v[i];
    }
    float dot3(const Vector& b) const {
        return v[0] * b.v[0] + v[1] * b.v[1] + v[2] * b.v[2];
    }
};
struct Quat {
    Vector vec;
    void Multiply(const Quat& a, const Quat& b);
};

// FUNCTION: 0061bff0
void Quat::Multiply(const Quat& a, const Quat& b)
{
    Vector result;
    result.setCross(a.vec, b.vec);
    float aw = a.vec.v[3];
    for (int i=0; i<3; ++i)
        result.v[i] += aw * b.vec.v[i];
    *(volatile float*)&result.v[3] = aw * b.vec.v[3] + result.v[3];
    result.addMul4(b.vec.v[3], a.vec);
    result.v[3] = a.vec.v[3] * b.vec.v[3] - a.vec.dot3(b.vec);
    vec.v[0] = result.v[0];
    vec.v[1] = result.v[1];
    vec.v[2] = result.v[2];
    vec.v[3] = result.v[3];
}
