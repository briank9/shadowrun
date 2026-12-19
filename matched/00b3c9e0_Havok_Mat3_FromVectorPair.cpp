// FUNCTION: 0x00b3c9e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

extern "C" const float g_negHalf[4]; // 0xfeafd0 (-0.5f)

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
    __forceinline void setSub4(const hkVec4& a, const hkVec4& b) {
        x = a.x - b.x;
        y = a.y - b.y;
        z = a.z - b.z;
        w = a.w - b.w;
    }
    __forceinline void setMul4(float s, const hkVec4& a) {
        x = s * a.x;
        y = s * a.y;
        z = s * a.z;
        w = s * a.w;
    }
    __forceinline void setAddMul4(const hkVec4& a, float s, const hkVec4& b) {
        x = a.x + s * b.x;
        y = a.y + s * b.y;
        z = a.z + s * b.z;
        w = a.w + s * b.w;
    }
    __forceinline void setCross(const hkVec4& a, const hkVec4& b) {
        x = a.y * b.z - a.z * b.y;
        y = a.z * b.x - a.x * b.z;
        z = a.x * b.y - a.y * b.x;
        w = 0.0f;
    }
    __forceinline float dot3(const hkVec4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
    __forceinline void setRotatedDir(const hkVec4& q, const hkVec4& v) {
        float wq = q.w;
        float w2 = wq * wq;
        hkVec4 half = { g_negHalf[0] + w2, g_negHalf[1] + w2, g_negHalf[2] + w2, g_negHalf[3] + w2 };
        hkVec4 out;
        out.x = half.x * v.x;
        out.y = half.y * v.y;
        out.z = half.z * v.z;
        out.w = half.w * v.w;
        float d = q.dot3(v);
        out.setAddMul4(out, d, q);
        hkVec4 cross;
        cross.setCross(q, v);
        out.setAddMul4(out, wq, cross);
        x = out.x + out.x;
        y = out.y + out.y;
        z = out.z + out.z;
        w = out.w + out.w;
    }
};

struct Transform {
    hkVec4 pos;   // 0x00
    hkVec4 quat;  // 0x10
    hkVec4 scale; // 0x20
};

struct hkVecOut {
    hkVec4 v;
    void Mat3_FromVectorPair(const Transform* xf, const hkVec4* pt) {
        hkVec4 diff;
        diff.setSub4(*pt, xf->pos);
        v.setRotatedDir(xf->quat, diff);
        hkVec4 invScale;
        invScale.x = 1.0f / xf->scale.x;
        invScale.y = 1.0f / xf->scale.y;
        invScale.z = 1.0f / xf->scale.z;
        invScale.w = 0.0f;
        v.x = v.x * invScale.x;
        v.y = v.y * invScale.y;
        v.z = v.z * invScale.z;
        v.w = v.w * invScale.w;
    }
};

void anchor(hkVecOut* o, const Transform* xf, const hkVec4* pt) {
    o->Mat3_FromVectorPair(xf, pt);
}
