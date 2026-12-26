// STATUS: MATCH
// hkQsTransform::get4x4ColumnMajor (Havok FPU build, x87): copyToTransform inline, then hkTransform::get4x4ColumnMajor
// FLAGS: /O2 /Gy
// DOES: [Math] Writes a bone pose without its scale as 16 numbers.
// NAME: hkQsTransform_get4x4ColumnMajor
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    void setZero4() { x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f; }
};
struct hkQuaternion { hkVector4 m_vec; };

struct hkMatrix3 {
    hkVector4 m_col0, m_col1, m_col2;
    hkMatrix3() {}
    float& operator()(int r, int c) { return (&m_col0)[c](r); }
    void setZero() { m_col0.setZero4(); m_col1.setZero4(); m_col2.setZero4(); }
    void setDiagonal(float m00, float m11, float m22) {
        setZero();
        (*this)(0,0) = m00; (*this)(1,1) = m11; (*this)(2,2) = m22;
    }
    hkMatrix3& operator=(const hkMatrix3& o) {
        m_col0.x = o.m_col0.x; m_col0.y = o.m_col0.y; m_col0.z = o.m_col0.z; m_col0.w = o.m_col0.w;
        m_col1.x = o.m_col1.x; m_col1.y = o.m_col1.y; m_col1.z = o.m_col1.z; m_col1.w = o.m_col1.w;
        m_col2.x = o.m_col2.x; m_col2.y = o.m_col2.y; m_col2.z = o.m_col2.z; m_col2.w = o.m_col2.w;
        return *this;
    }
    void setMul(const hkMatrix3& a, const hkMatrix3& b);
};
struct hkRotation : hkMatrix3 {
    void set(const hkQuaternion& q);
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    hkRotation& getRotation() { return m_rotation; }
    void setTranslation(const hkVector4& t) { m_translation = t; }
    void get4x4ColumnMajor(float* d) const;
};

struct hkQsTransform {
    hkVector4 m_translation;
    hkQuaternion m_rotation;
    hkVector4 m_scale;
    __forceinline void copyToTransform(hkTransform& out) const {
        hkRotation rotMatrix; rotMatrix.set(m_rotation);
        hkMatrix3 scaleMatrix; scaleMatrix.setDiagonal(m_scale(0), m_scale(1), m_scale(2));
        hkMatrix3 rotAndScale; rotAndScale.setMul(rotMatrix, scaleMatrix);
        out.getRotation() = (hkRotation&)rotAndScale;
        out.setTranslation(m_translation);
    }
    void get4x4ColumnMajor(float* d) const;
};

// FUNCTION: 00b3e7f0
void hkQsTransform::get4x4ColumnMajor(float* d) const {
    hkTransform t;
    copyToTransform(t);
    t.get4x4ColumnMajor(d);
}
