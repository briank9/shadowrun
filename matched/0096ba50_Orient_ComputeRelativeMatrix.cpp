// STATUS: MATCH
// DOES: [Animation] Turns a bone halfway toward a given direction, relative to a reference bone.
// Finds the rotation that takes the reference bone's bind-pose axis to the same axis of the input placement and applies
// it to the bone, then writes the rotation halfway between the reference bone and that result, relative to the bone, to dest.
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
    Matrix Inverse() const {
        Matrix out;
        out[0][0] = (*this)[0][0];
        out[0][1] = (*this)[1][0];
        out[0][2] = (*this)[2][0];
        out[1][0] = (*this)[0][1];
        out[1][1] = (*this)[1][1];
        out[1][2] = (*this)[2][1];
        out[2][0] = (*this)[0][2];
        out[2][1] = (*this)[1][2];
        out[2][2] = (*this)[2][2];
        out[3][0] = -(*this)[3][0] * (*this)[0][0] - (*this)[3][1] * (*this)[0][1] - (*this)[3][2] * (*this)[0][2];
        out[3][1] = -(*this)[3][0] * (*this)[1][0] - (*this)[3][1] * (*this)[1][1] - (*this)[3][2] * (*this)[1][2];
        out[3][2] = -(*this)[3][0] * (*this)[2][0] - (*this)[3][1] * (*this)[2][1] - (*this)[3][2] * (*this)[2][2];
        return out;
    }
    void SetRotation(const Quat& q) {
        float x = q.x, y = q.y, z = q.z, w = q.w;
        float two = g_two;
        float xy = x * y;
        float yz = z * y;
        float xz = z * x;
        float xw = w * x;
        float yw = w * y;
        float zw = w * z;
        float ww = w * w;
        float xx = x * x;
        float yy = y * y;
        float zz = z * z;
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

// The registers of the second product only come out right when the compiler knows that these two functions neither
// change nor keep the matrix they are given, so their real bodies stand here. Both compile to the original bytes too.
// 00513630
__declspec(noinline) void Skeleton::Set(int index, const Matrix& record) { bind[index] = record; }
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

// FUNCTION: 0096ba50
void Orient_ComputeRelativeMatrix(Skeleton* skeleton, int ref, int bone, int dest, const Matrix& input)
{
    Matrix pose;
    Quat q;
    if (!g_useRelative) return;
    {
        Matrix r;
        Vec3 to, from;
        const Vec3& axis = input[1];
        const Vec3& bindAxis = skeleton->bind[ref][1];
        to.SetNormalized(axis);
        from.SetNormalized(bindAxis);
        q.FromUnitVectors(from, to);
        r.SetRotation(q);
        pose.SetProduct(input, r);
        pose[3] = input[3];
        skeleton->Set(bone, pose);
        skeleton->Compose(bone, -1);
    }
    {
        Matrix r;
        {
            Quat a, b;
            const Matrix& reference = skeleton->world[ref];
            pose = skeleton->world[bone];
            a.FromMatrix(reference);
            b.FromMatrix(pose);
            q.Slerp(a, b, 0.5f);
        }
        r.SetRotation(q);
        Matrix relative(r, pose.Inverse());
        relative[3] = skeleton->local[dest][3];
        skeleton->Set(dest, relative);
    }
}
