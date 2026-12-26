// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Second pass of solving a chain with motors: goes back through the links, finds the motor that exceeds its limit most and stops it there.
// NAME: hkPoweredChain_FindWorstMotor
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void setZero() { x = y = z = w = 0.0f; }
    void setSub(const Vec4& a, const Vec4& b) {
        x = a.x - b.x; y = a.y - b.y;
        z = a.z - b.z; w = a.w - b.w;
    }
    float operator[](int i) const { return (&x)[i]; }
};
struct Pair { Vec4 a, b; };
struct Bone { char pad[0x180]; char matrix[0x240]; };
struct Limit { float upper, lower, pad[3]; };
struct Constraint {
    unsigned char flags;
    Limit limits[3];
    int state(int axis) const { return (flags >> (axis << 1)) & 3; }
    void setState(int axis, int value) {
        int shift = 2 * axis;
        flags = (flags & ~(3 << shift)) | ((value & 3) << shift);
    }
};
struct Solver {
    int pad;
    int count;
    int pad2[6];
    Bone* bones;
    Constraint* constraints;
    Pair* values;
    const Limit& limit(int i, int j) const {
        const Constraint& c = constraints[i];
        return c.limits[j];
    }
};
void Mat4x4_MultiplyPair(Pair* out, const void* matrix, const Pair* in);

// FUNCTION: 00bed4d0
void Physics_FindMaxPenetration(Solver* s, int* outBone, int* outAxis, float* outValue) {
    float maxDepth = 0.0f;
    Pair delta;
    delta.a.setZero();
    delta.b.setZero();
    Pair* values = J_(J_(s->values + 1));
    int bestBone = -1;
    int bestAxis = -1;
    for (int i = s->count - 1; i >= 0; --i) {
        Pair tmp;
        Mat4x4_MultiplyPair(&tmp, s->bones[i].matrix, &delta);
        delta.a.setSub(values[i].a, tmp.a);
        delta.b.setSub(values[i].b, tmp.b);
        int j = 0;
        do {
            if (s->constraints[i].state(j) == 0) {
                float value = delta.b[j];
                float above = value - s->limit(i, j).upper * 1.05f;
                float below = s->limit(i, j).lower * 1.05f - value;
                float depth = above > below ? above : below;
                if (depth > maxDepth) {
                    maxDepth = depth;
                    bestBone = i;
                    bestAxis = j;
                    *outValue = value;
                }
            }
        } while (++j < 3);
    }
    if (bestBone >= 0) {
        int state = *outValue > s->limit(bestBone, bestAxis).upper ? 1 : 3;
        s->constraints[bestBone].setState(bestAxis, state);
        *outBone = bestBone;
        *outAxis = bestAxis;
    }
}
