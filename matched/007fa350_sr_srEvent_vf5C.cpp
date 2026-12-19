// STATUS: 85.3% Track transform update. Column-0 Multiply term order (1,0,2) eliminates 0x392-0x3a8 mismatch; remaining SSE2 order diffs at 0x3e8+.
extern const float g_two;
struct Vec3 {
    union { struct { float x, y, z; }; float data[3]; };
    float& operator[](int i) { return data[i]; }
    const float& operator[](int i) const { return data[i]; }
    Vec3& operator=(const Vec3& other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct Quat { float x, y, z, w; };
struct Matrix {
    Vec3 m[4];
    __forceinline float operator()(int i, int j) const { return m[i][j]; }
    __forceinline void Set(const Quat& q, const Vec3& pos) {
        float two = g_two;
        float xy = q.x * q.y;
        float yz = q.z * q.y;
        float zx = q.z * q.x;
        float wx = q.w * q.x;
        float wy = q.w * q.y;
        float wz = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        m[0].x = xx + ww - yy - zz;
        m[1].x = (xy - wz) * two;
        m[2].x = (wy + zx) * two;
        m[0].y = (wz + xy) * two;
        m[1].y = ww - xx + yy - zz;
        m[2].y = (yz - wx) * two;
        m[0].z = (zx - wy) * two;
        m[1].z = (wx + yz) * two;
        m[2].z = ww - xx - yy + zz;
        m[3] = pos;
    }
};

__forceinline void Multiply(Matrix& product, const Matrix& left, const Matrix& right) {
    product.m[0][0] = left.m[0].y * right(1, 0) + left.m[0].x * right(0, 0) + left.m[0].z * right(2, 0);
    product.m[1][0] = left.m[1].y * right(1, 0) + left.m[1].x * right(0, 0) + left.m[1].z * right(2, 0);
    product.m[2][0] = left.m[2].y * right(1, 0) + left.m[2].x * right(0, 0) + left.m[2].z * right(2, 0);
    product.m[3][0] = left.m[3].y * right(1, 0) + left.m[3].x * right(0, 0) + left.m[3].z * right(2, 0) + right.m[3][0];
    product.m[0][1] = left.m[0].y * right(1, 1) + left.m[0].x * right(0, 1) + left.m[0].z * right(2, 1);
    product.m[1][1] = left.m[1].y * right(1, 1) + left.m[1].x * right(0, 1) + left.m[1].z * right(2, 1);
    product.m[2][1] = left.m[2].y * right(1, 1) + left.m[2].x * right(0, 1) + left.m[2].z * right(2, 1);
    product.m[3][1] = left.m[3].y * right(1, 1) + left.m[3].x * right(0, 1) + left.m[3].z * right(2, 1) + right.m[3][1];
    product.m[0][2] = left.m[0].y * right(1, 2) + left.m[0].x * right(0, 2) + left.m[0].z * right(2, 2);
    product.m[1][2] = left.m[1].y * right(1, 2) + left.m[1].x * right(0, 2) + left.m[1].z * right(2, 2);
    product.m[2][2] = left.m[2].y * right(1, 2) + left.m[2].x * right(0, 2) + left.m[2].z * right(2, 2);
    product.m[3][2] = left.m[3].y * right(1, 2) + left.m[3].x * right(0, 2) + left.m[3].z * right(2, 2) + right.m[3][2];
}

struct Track {
    void Advance(float, bool);
    void Sample(Vec3&, Quat&);
};
struct Node {
    char pad0[0x90];
    Matrix transform;
    const Matrix& MatrixRef() const { return transform; }
};
struct NodeRef { unsigned id; Node* Get(); };

namespace sr {
struct srEvent {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void SetTransform(const Matrix&);

    char pad4[0x28 - 4];
    unsigned flags;
    char pad2c[0x60 - 0x2c];
    NodeRef node;
    char pad64[0x240 - 0x64];
    Matrix base;
    char pad270[0x288 - 0x270];
    Track* track;
    char pad28c[0x2a0 - 0x28c];
    bool loop;
    bool pad2a1;
    bool enabled;
    bool Test(int bit) const { return ((flags >> bit) & 1) != 0; }
    void vf5C(float dt);
};

// FUNCTION: 007fa350
void srEvent::vf5C(float dt) {
    if (enabled && track) {
        track->Advance(dt, loop);
        Vec3 position;
        __declspec(align(16)) Quat rotation;
        track->Sample(position, rotation);
        __declspec(align(16)) Matrix local, result;
        local.Set(rotation, position);
        if (Test(8))
            Multiply(result, local, node.Get()->MatrixRef());
        else
            Multiply(result, local, base);
        SetTransform(result);
    }
}
}
