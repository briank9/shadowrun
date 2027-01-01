// STATUS: MATCH
// DOES: [Animation] Turns one bone so its axis points along a given direction, then gives a second bone a rotation halfway between that bone and a reference bone.
// NAME: Skeleton_AlignBoneAndBlendTwist
// The same work as its sister 0096ba50, but the axis that is turned comes from the product of two bind matrices.
#include <math.h>

extern bool g_useRelative;                                     // 01106a98
extern const float g_two;                                      // 00f1b194
extern const float g_zero, g_one, g_half;

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    const float& operator[](int i) const { return (&x)[i]; }
    float& operator[](int i) { return (&x)[i]; }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void SetNormalized(const Vec3& v) {
        float length = v.Length();
        float s = 1.0f / length;
        x = v.x * s; y = v.y * s; z = v.z * s;
    }
};
struct Matrix;
struct __declspec(align(16)) Quat {
    float x, y, z, w;
    void FromUnitVectors(const Vec3& from, const Vec3& to);      // 006fc4b0
    Quat& FromMatrix(const Matrix& matrix);                      // 00468cc0
    void Slerp(const Quat& a, const Quat& b, float t);           // 007d1eb0
};
// Three rows of rotation and the position, which is row 3
struct __declspec(align(16)) Matrix {
    Vec3 m[3], pos;
    Matrix() {}
    Matrix(const Matrix& a, const Matrix& b) { SetProduct(a, b); }
    const Vec3& operator[](int i) const { return m[i]; }
    Vec3& operator[](int i) { return m[i]; }
    // The rotation only: the position stays as it was
    void SetProduct(const Matrix& a, const Matrix& b) {
        (*this)[0][0] = a[0][0] * b[0][0] + a[0][1] * b[1][0] + a[0][2] * b[2][0];
        (*this)[1][0] = a[1][0] * b[0][0] + a[1][1] * b[1][0] + a[1][2] * b[2][0];
        (*this)[2][0] = a[2][0] * b[0][0] + a[2][1] * b[1][0] + a[2][2] * b[2][0];
        (*this)[0][1] = a[0][0] * b[0][1] + a[0][1] * b[1][1] + a[0][2] * b[2][1];
        (*this)[1][1] = a[1][0] * b[0][1] + a[1][1] * b[1][1] + a[1][2] * b[2][1];
        (*this)[2][1] = a[2][0] * b[0][1] + a[2][1] * b[1][1] + a[2][2] * b[2][1];
        (*this)[0][2] = a[0][0] * b[0][2] + a[0][1] * b[1][2] + a[0][2] * b[2][2];
        (*this)[1][2] = a[1][0] * b[0][2] + a[1][1] * b[1][2] + a[1][2] * b[2][2];
        (*this)[2][2] = a[2][0] * b[0][2] + a[2][1] * b[1][2] + a[2][2] * b[2][2];
    }
    Matrix operator*(const Matrix& b) const {
        Matrix out;
        out[0][0] = (*this)[0][0] * b[0][0] + (*this)[0][1] * b[1][0] + (*this)[0][2] * b[2][0];
        out[1][0] = (*this)[1][0] * b[0][0] + (*this)[1][1] * b[1][0] + (*this)[1][2] * b[2][0];
        out[2][0] = (*this)[2][0] * b[0][0] + (*this)[2][1] * b[1][0] + (*this)[2][2] * b[2][0];
        out.pos.x = (*this)[3][0] * b[0][0] + (*this)[3][1] * b[1][0] + (*this)[3][2] * b[2][0] + b[3][0];
        out[0][1] = (*this)[0][0] * b[0][1] + (*this)[0][1] * b[1][1] + (*this)[0][2] * b[2][1];
        out[1][1] = (*this)[1][0] * b[0][1] + (*this)[1][1] * b[1][1] + (*this)[1][2] * b[2][1];
        out[2][1] = (*this)[2][0] * b[0][1] + (*this)[2][1] * b[1][1] + (*this)[2][2] * b[2][1];
        out.pos.y = (*this)[3][0] * b[0][1] + (*this)[3][1] * b[1][1] + (*this)[3][2] * b[2][1] + b[3][1];
        out[0][2] = (*this)[0][0] * b[0][2] + (*this)[0][1] * b[1][2] + (*this)[0][2] * b[2][2];
        out[1][2] = (*this)[1][0] * b[0][2] + (*this)[1][1] * b[1][2] + (*this)[1][2] * b[2][2];
        out[2][2] = (*this)[2][0] * b[0][2] + (*this)[2][1] * b[1][2] + (*this)[2][2] * b[2][2];
        out.pos.z = (*this)[3][0] * b[0][2] + (*this)[3][1] * b[1][2] + (*this)[3][2] * b[2][2] + b[3][2];
        return out;
    }
    Matrix Inverse() const {
        Matrix out;
        for (int i = 0; i < 3; ++i) {
            out[i][0] = (*this)[0][i];
            out[i][1] = (*this)[1][i];
            out[i][2] = (*this)[2][i];
        }
        out.pos.x = -((*this)[3][0] * out[0][0] + (*this)[3][1] * out[1][0] + (*this)[3][2] * out[2][0]);
        out.pos.y = -((*this)[3][0] * out[0][1] + (*this)[3][1] * out[1][1] + (*this)[3][2] * out[2][1]);
        out.pos.z = -((*this)[3][0] * out[0][2] + (*this)[3][1] * out[1][2] + (*this)[3][2] * out[2][2]);
        return out;
    }
    void SetRotation(const Quat& q) {
        float two = g_two;
        float xy = q.x * q.y;
        float yz = q.z * q.y;
        float xz = q.z * q.x;
        float xw = q.w * q.x;
        float yw = q.w * q.y;
        float zw = q.w * q.z;
        float ww = q.w * q.w;
        float xx = q.x * q.x;
        float yy = q.y * q.y;
        float zz = q.z * q.z;
        (*this)[0][0] = xx + ww - yy - zz;
        (*this)[1][0] = (xy - zw) * two;
        (*this)[2][0] = (yw + xz) * two;
        (*this)[0][1] = (zw + xy) * two;
        (*this)[1][1] = ww - xx + yy - zz;
        (*this)[2][1] = (yz - xw) * two;
        (*this)[0][2] = (xz - yw) * two;
        (*this)[1][2] = (xw + yz) * two;
        (*this)[2][2] = ww - xx - yy + zz;
    }
};
struct Skeleton {
    char pad[0x250];
    Matrix* world;
    int worldCapacity;
    Matrix* local;
    int localCapacity;
    Matrix* bind;
    int bindCapacity;
    void Set(int index, const Matrix& record);                   // 00513630
    void Compose(int index, int parent);                         // 00516540
};

// The registers only come out right when the compiler knows that this function neither changes nor keeps the matrix it is
// given, so its real body stands here. It compiles to the original bytes too. Skeleton::Set must stay a declaration.
// 00468cc0
__declspec(noinline) Quat& Quat::FromMatrix(const Matrix& matrix) {
    float trace = matrix[0][0] + matrix[1][1] + matrix[2][2];
    float one = g_one;
    float half = g_half;
    if (trace > g_zero) {
        float root = sqrtf(trace + one);
        w = root * half;
        root = half / root;
        x = (matrix[1][2] - matrix[2][1]) * root;
        y = (matrix[2][0] - matrix[0][2]) * root;
        z = (matrix[0][1] - matrix[1][0]) * root;
        return *this;
    }

    static int next[3] = {1, 2, 0};
    int i = 0;
    if (matrix[1][1] > matrix[0][0]) i = 1;
    if (matrix[2][2] > matrix[i][i]) i = 2;
    int j = next[i];
    int k = next[j];
    float root = sqrtf(matrix[i][i] - matrix[j][j] - matrix[k][k] + one);
    float* q[3] = {&x, &y, &z};
    *q[i] = root * half;
    root = half / root;
    w = (matrix[j][k] - matrix[k][j]) * root;
    *q[j] = (matrix[i][j] + matrix[j][i]) * root;
    *q[k] = (matrix[i][k] + matrix[k][i]) * root;
    return *this;
}

// FUNCTION: 0096c5f0
void Light_ComputeShadingTerms(Skeleton* skeleton, int ref, int axis, int bone, int dest, const Matrix& input)
{
    if (!g_useRelative) return;
    {
        Quat q;
        Matrix r;
        Matrix pose;
        const Matrix& first = skeleton->bind[ref];
        const Matrix& second = skeleton->bind[axis];
        Matrix bind = first * second;
        Vec3 to, from;
        to.SetNormalized(input[1]);
        from.SetNormalized(bind[1]);
        q.FromUnitVectors(from, to);
        r.SetRotation(q);
        pose.SetProduct(input, r);
        pose[3] = input[3];
        skeleton->Set(bone, pose);
        skeleton->Compose(bone, -1);
    }
    {
        Quat q;
        Matrix r;
        Matrix moved;
        const Matrix& reference = skeleton->world[ref];
        moved = skeleton->world[bone];
        {
            Quat a, b;
            a.FromMatrix(reference);
            b.FromMatrix(moved);
            q.Slerp(a, b, 0.5f);
        }
        r.SetRotation(q);
        Matrix relative(r, moved.Inverse());
        relative[3] = skeleton->local[dest][3];
        skeleton->Set(dest, relative);
    }
}
