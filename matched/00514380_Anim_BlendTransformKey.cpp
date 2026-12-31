// STATUS: 83.6% improved from 76.7 (72 aligned rows, 72 with stack offsets); without the pointer ternary 76.7/81 rows. Left: invert load of m[0][0] against m[3][1], last inverse mulsd roles, product columns 1 and 2, epilogue
// FILLER: `t ? t : t` on the world-placement pointer; a plain copy, getter, or named pointer does not give the same rows
// DOES: [Animation] Stores a new world transform for one bone and also saves the same transform relative to the bone's parent.
// NAME: Adept::RootJointElement::PlaceJoint
// The incoming transform is stored in world space. The second array holds
// the same transform relative to the indexed parent.
struct __declspec(align(16)) Matrix {
    float m[4][3];
    __forceinline const float* operator[](int row) const { return m[row]; }

    __forceinline Matrix& operator=(const Matrix& other)
    {
        m[0][0] = other.m[0][0];
        m[0][1] = other.m[0][1];
        m[0][2] = other.m[0][2];
        m[1][0] = other.m[1][0];
        m[1][1] = other.m[1][1];
        m[1][2] = other.m[1][2];
        m[2][0] = other.m[2][0];
        m[2][1] = other.m[2][1];
        m[2][2] = other.m[2][2];
        m[3][0] = other.m[3][0];
        m[3][1] = other.m[3][1];
        m[3][2] = other.m[3][2];
        return *this;
    }
};

// Transpose the basis and rotate the negated translation. The translation
// argument points at a saved copy of the last row of s.
__forceinline void InvertRigid(Matrix& d, const Matrix& s, const float* translation)
{
    d.m[0][0] = s.m[0][0];
    d.m[1][0] = s.m[0][1];
    d.m[2][0] = s.m[0][2];
    d.m[0][1] = s.m[1][0];
    d.m[1][1] = s.m[1][1];
    d.m[2][1] = s.m[1][2];
    d.m[0][2] = s.m[2][0];
    d.m[1][2] = s.m[2][1];
    d.m[2][2] = s.m[2][2];
    d.m[3][0] = -translation[0] * d.m[0][0] - s.m[3][1] * d.m[1][0] - s.m[3][2] * d.m[2][0];
    d.m[3][1] = -translation[0] * d.m[0][1] - s.m[3][1] * d.m[1][1] - s.m[3][2] * d.m[2][1];
    d.m[3][2] = -translation[0] * d.m[0][2] - translation[1] * d.m[1][2] - s.m[3][2] * d.m[2][2];
}

// Compose in column order. The parent YZ element is also b.m[2][1]
// after transposition. Reading it directly preserves the load from the parent.
__forceinline void ComposeRelative(Matrix& product, const Matrix& a, const Matrix& b, const float& yz)
{
    product.m[0][0] = a[0][0] * b.m[0][0] + a[0][1] * b.m[1][0] + a[0][2] * b.m[2][0];
    product.m[1][0] = a[1][0] * b.m[0][0] + a[1][1] * b.m[1][0] + a[1][2] * b.m[2][0];
    product.m[2][0] = a[2][0] * b.m[0][0] + a[2][1] * b.m[1][0] + a[2][2] * b.m[2][0];
    product.m[3][0] = a[3][0] * b.m[0][0] + a[3][1] * b.m[1][0] + a[3][2] * b.m[2][0] + b.m[3][0];
    product.m[0][1] = a[0][0] * b.m[0][1] + a[0][1] * b.m[1][1] + a[0][2] * yz;
    product.m[1][1] = a[1][0] * b.m[0][1] + a[1][1] * b.m[1][1] + a[1][2] * yz;
    product.m[2][1] = a[2][0] * b.m[0][1] + a[2][1] * b.m[1][1] + a[2][2] * yz;
    product.m[3][1] = a[3][0] * b.m[0][1] + a[3][1] * b.m[1][1] + a[3][2] * yz + b.m[3][1];
    product.m[0][2] = a[0][0] * b.m[0][2] + a[0][1] * b.m[1][2] + a[0][2] * b.m[2][2];
    double t120 = a[1][0] * b.m[0][2];
    double t121 = a[1][1] * b.m[1][2];
    double t122 = a[1][2] * b.m[2][2];
    product.m[1][2] = t120 + t121 + t122;
    product.m[2][2] = a[2][1] * b.m[1][2] + a[2][2] * b.m[2][2] + a[2][0] * b.m[0][2];
    product.m[3][2] = a[3][0] * b.m[0][2] + a[3][1] * b.m[1][2] + a[3][2] * b.m[2][2] + b.m[3][2];
}

struct AnimBlendCtx {
    char pad0[0x250];
    Matrix* transforms;    // +0x250
    char pad254[0xc];
    Matrix* local;         // +0x260
    char pad264[4];
    int* parent;           // +0x268
    void Anim_BlendTransformKey(int, const Matrix&);
};

// FUNCTION: 00514380
void AnimBlendCtx::Anim_BlendTransformKey(int index, const Matrix& key)
{
    Matrix* t = transforms;
    Matrix* base = t ? t : t;
    base[index] = key;

    Matrix result;
    Matrix inverse;
    const Matrix& parentTransform = base[parent[index]];
    // Reuse the parent copy for the product after computing the inverse.
    result = parentTransform;
    InvertRigid(inverse, parentTransform, result.m[3]);
    ComposeRelative(result, key, inverse, parentTransform.m[1][2]);
    local[index] = result;
}
