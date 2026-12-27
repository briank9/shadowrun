// STATUS: 52.4% by bytes, 10 wrong rows, 3 bytes short. Left: base and index order in two addresses of the Append calls, and the y of the first triangle edge
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <math.h>

extern const float g_epsilon;                     // 0xf1b174
extern const float g_zero;                        // 0xf1b18c
extern const float g_uvEpsilon;                   // 0xf1e3fc
int Rand_NextWord();                              // 0x487f60

inline float Abs(float x) {
    int i = *(int*)&x & 0x7fffffff;
    return *(float*)&i;
}

struct Vec3 {
    float x, y, z;
    float& operator[](int i) { return Data()[i]; }
    const float& operator[](int i) const { return Data()[i]; }
    float* Data() { return &x; }
    const float* Data() const { return &x; }
    Vec3() {}
    explicit Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    void Set(float a, float b, float c) { x = a; y = b; z = c; } void Negate() { Set(-x, -y, -z); }
    Vec3 operator-(const Vec3& v) const { Vec3 r; r.x = x-v.x; r.y = y-v.y; r.z = z-v.z; return r; }
    float Dot(const Vec3& v) const { float r = x*v.x + y*v.y + z*v.z; return r; }
    void SetCross(const Vec3& a, const Vec3& v) { x = v.z*a.y - v.y*a.z; y = v.x*a.z - v.z*a.x; z = v.y*a.x - v.x*a.y; }
    Vec3 Cross(const Vec3& v) const {
        const Vec3& u = *this; Vec3 r; r.SetCross(u, v); return r;
    }
    void Scale(float s) { x *= s; y *= s; z *= s; }
    float Magnitude() const { return sqrtf(x*x + y*y + z*z); }
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline void Normalize() { float len = Length(); Scale(1.0f / len); }
    // Zero/GetZero and Near/NearEqual are one function each; the game inlined only the first use
    static __forceinline const Vec3& Zero() { static Vec3 v(g_zero); return v; }
    static __forceinline const Vec3& Epsilon() { static Vec3 v(g_epsilon); return v; }
    static __declspec(noinline) const Vec3& GetZero() { static Vec3 v(g_zero); return v; }
    __declspec(noinline) bool NearEqual(const Vec3& o, const Vec3& e) const {
        if (Abs(x - o.x) <= e.x && Abs(y - o.y) <= e.y && Abs(z - o.z) <= e.z) return true;
        return false;
    }
    __forceinline bool Near(const Vec3& v, const Vec3& e) const {
        return Abs(x - v.x) <= e.x && Abs(y - v.y) <= e.y && Abs(z - v.z) <= e.z;
    }
};

inline float DegToRad(float d) { return d * 0.01745329238474369; }
struct Mat33 {
    Vec3 m[3];
    Mat33() {}
    float Get(int i, int j) const { return (*this)[i][j]; }
    Vec3& operator[](int i) { return m[i]; }
    const Vec3& operator[](int i) const { return m[i]; }
    Vec3& R(int i) { return m[i]; }
    __declspec(noinline) Mat33& SetFromEulerAngles(const Vec3& a) {
        float sx = sinf(a.x), cx = cosf(a.x);
        float sy = sinf(a.y), cy = cosf(a.y);
        float sz = sinf(a.z), cz = cosf(a.z);
        m[2].x = sy * cx;
        m[0].y = sz * cx;
        m[0].x = cz * cy + sz * (sy * sx);
        m[1].y = cx * cz;
        m[1].x = cz * (sy * sx) - sz * cy;
        m[2].y = -sx;
        m[0].z = sz * (cy * sx) - cz * sy;
        m[1].z = sz * sy + cz * (cy * sx);
        m[2].z = cy * cx;
        return *this;
    }
};
struct __declspec(align(16)) AlignedMat33 : Mat33 {};
__forceinline AlignedMat33 operator*(const Mat33& a, const Mat33& b) {
        AlignedMat33 o;
        o.R(0)[0] = a.Get(0, 1) * b.Get(1, 0) + a.Get(0, 0) * b.Get(0, 0) + a.Get(0, 2) * b.Get(2, 0);
        o.R(1)[0] = a.Get(1, 1) * b.Get(1, 0) + a.Get(1, 0) * b.Get(0, 0) + a.Get(1, 2) * b.Get(2, 0);
        o.R(2)[0] = a.Get(2, 1) * b.Get(1, 0) + a.Get(2, 0) * b.Get(0, 0) + a.Get(2, 2) * b.Get(2, 0);
        o.R(0)[1] = a.Get(0, 1) * b.Get(1, 1) + a.Get(0, 0) * b.Get(0, 1) + a.Get(0, 2) * b.Get(2, 1);
        o.R(1)[1] = a.Get(1, 1) * b.Get(1, 1) + a.Get(1, 0) * b.Get(0, 1) + a.Get(1, 2) * b.Get(2, 1);
        o.R(2)[1] = a.Get(2, 1) * b.Get(1, 1) + a.Get(2, 0) * b.Get(0, 1) + a.Get(2, 2) * b.Get(2, 1);
        o.R(0)[2] = a.Get(0, 1) * b.Get(1, 2) + a.Get(0, 0) * b.Get(0, 2) + a.Get(0, 2) * b.Get(2, 2);
        o.R(1)[2] = a.Get(1, 1) * b.Get(1, 2) + a.Get(1, 0) * b.Get(0, 2) + a.Get(1, 2) * b.Get(2, 2);
        o.R(2)[2] = a.Get(2, 1) * b.Get(1, 2) + a.Get(2, 0) * b.Get(0, 2) + a.Get(2, 2) * b.Get(2, 2);
        return o;
}
struct Mat3 {
    Mat33 rot;
    Vec3 pos;
};
struct __declspec(align(16)) ClipPlane {
    Vec3 normal;
    float d;
    __forceinline void Set(const Vec3& n, float distance) {
        normal = n;
        d = distance;
    }
};

struct DecalFrame { float u, v, w, h; };
struct Decal {
    char pad[0x48];
    DecalFrame* frames;
    int frameCount;
    float width, height;
    int pad58[2];
    unsigned color;
};
struct Vec2 { float u, v; };
struct DecalVertex {
    Vec3 pos, normal, tangent;
    unsigned color;
    Vec2 uv;
};

template<class T> struct Buffer {
    int allocator;
    T *first, *last, *end;
    int extra[2];
    unsigned Size() const { return !first ? 0 : unsigned(last - first); }
    T& operator[](int i) { return first[i]; }
    const T& operator[](int i) const { return first[i]; }
    void Resize(unsigned count, T value);
    void Resize(unsigned count);
    void Append(const T& item);
};

__forceinline float Saturate(float x) { return x < 0 ? 0 : (x > 1 ? 1 : x); }

__forceinline void ToFrame2(Vec2& uv, const float& x, const float& y, const DecalFrame& rect) {
    uv.u = x * rect.w + rect.u;
    uv.u = Saturate(uv.u);
    uv.v = y * rect.h + rect.v;
    uv.v = Saturate(uv.v);
}
// Position on the plane of the decal, 0..1 inside it
__forceinline void Project(float& x, float& y, Vec3 delta, const Vec3& u, const Vec3& v, float invW, float invH) {
    float a = u.Dot(delta); float b = v.Dot(delta);
    x = a * invW + 0.5f;
    y = b * invH + 0.5f;
}
__forceinline void ToDecal(float& x, float& y, const Vec3& point, const Vec3& center,
                           const Vec3& u, const Vec3& v, float invW, float invH) {
    Vec3 delta(point[0] - center.x, point[1] - center.y, point[2] - center.z);
    x = u.Dot(delta) * invW + 0.5f;
    y = v.Dot(delta) * invH + 0.5f;
}
__forceinline void ToFrame(Vec2& uv, float x, float y, const DecalFrame& rect) {
    uv.u = x * rect.w + rect.u;
    if (uv.u < 0) uv.u = 0; else if (uv.u > 1) uv.u = 1;
    uv.v = y * rect.h + rect.v;
    if (uv.v < 0) uv.v = 0; else if (uv.v > 1) uv.v = 1;
}

static const float kHalf = 0.5f;
__forceinline bool IsZero(float x) { if (fabsf(x) <= g_uvEpsilon) return true; return false; }
// Texture direction of the triangle; false when the texture triangle has no area
__forceinline bool ComputeTangent(Vec3& tangent, const Vec3& p0, const Vec3& p1, const Vec3& p2, const Vec2* uv) {
    float x1, x2, y1, y2, z1, z2;
    x1 = p1.x - p0.x;
    x2 = p2.x - p0.x;
    y1 = p1.y - p0.y;
    y2 = p2.y - p0.y;
    z1 = p1.z - p0.z;
    z2 = p2.z - p0.z;
    float dv1 = uv[1].v - uv[0].v;
    float dv2 = uv[2].v - uv[0].v;
    float du1 = uv[1].u - uv[0].u;
    float du2 = uv[2].u - uv[0].u;
    float det = du1 * dv2 - du2 * dv1;
    if (IsZero(det)) return false;
    float inv = 1.0f / det;
    tangent.x = inv * (dv2*x1 - dv1*x2);
    tangent.y = inv * (dv2*y1 - dv1*y2);
    tangent.z = inv * (dv2*z1 - dv1*z2);
    return true;
}

namespace Adept {
struct DecalManager {
    char pad[0xfc];
    Buffer<Vec3> clipped, scratch;
    int Clip(const ClipPlane&, int, Buffer<Vec3>&, Buffer<Vec3>&); // 0x507d60
    bool DecalTangent(Vec3& tangent, int i, float& x, float& y, const Vec3& center, const Vec3& u, const Vec3& v, float invW, float invH, const DecalFrame& frame);
    bool FUN_00508340(Decal*, float, const Mat3&, Buffer<DecalVertex>&, Buffer<Vec3>&);
};

// Texture direction of the clipped triangle that starts at vertex i
__forceinline bool DecalManager::DecalTangent(Vec3& tangent, int i, float& x, float& y, const Vec3& center, const Vec3& u, const Vec3& v, float invW, float invH, const DecalFrame& frame) {
    Vec2 uv[3];
    const Vec3* pts = clipped.first;
    for (int k = 0; k < 3; ++k) {
        Vec3 delta(clipped[i + k][0] - center[0], clipped[i + k][1] - center[1], clipped[i + k][2] - center[2]);
        Project(x, y, delta, u, v, invW, invH);
        ToFrame2(uv[k], x, y, frame);
    }
    return ComputeTangent(tangent, pts[i], pts[i+1], pts[i+2], uv);
}
// FUNCTION: 00508340
// DOES: [Rendering] Builds the mesh of a decal: turns it by a random angle, keeps the level triangles that face it, clips them against the six sides of its box, picks a random picture frame and writes the vertices with texture position and tangent.
// NAME: Adept::DecalManager::BuildDecalMesh (own name)
bool DecalManager::FUN_00508340(Decal* decal, float scale, const Mat3& world,
                                Buffer<DecalVertex>& vertices, Buffer<Vec3>& source) {
    Vec3 center;
    center = world.pos;
    int count = source.Size() / 3;
    float width, height;
    AlignedMat33 axes;
    {
        Vec3 angles;
        angles.x = 0;
        angles.y = DegToRad(float(Rand_NextWord() % 360));
        angles.z = 0;
        AlignedMat33 rotation;
        rotation.SetFromEulerAngles(angles);
        height = decal->height * scale;
        width = decal->width * scale;
        const Mat33& worldRotation = world.rot;
        axes = rotation * worldRotation;
    }

    int n;
    {
        ClipPlane zPos, zNeg, xPos, xNeg, yPos, yNeg;
        float depth;
        depth = height > width ? height : width;
        float z = axes.m[2].Dot(center);
        zPos.Set(axes.m[2], kHalf * height - z);
        zNeg.normal = zPos.normal; zNeg.normal.Negate(); zNeg.d = z + kHalf * height;
        float x = axes[0].Dot(center);
        xPos.Set(axes.m[0], kHalf * width - x);
        xNeg.normal = xPos.normal; xNeg.normal.Negate(); xNeg.d = x + kHalf * width;
        float y = axes.m[1].Dot(center);
        yPos.Set(axes.m[1], kHalf * depth - y);
        yNeg.normal = yPos.normal; yNeg.normal.Negate(); yNeg.d = y + kHalf * depth;
        Buffer<Vec3>& input = clipped;
        input.Resize(0, Vec3());
        n = 0;
        int j = 0;
        for (int i = 0; i < count; ++i, j += 3) {
            Vec3* p = source.first + j;
            Vec3 p0, p1, p2; p0 = source.first[j]; p1 = p[1]; p2 = p[2];
            Vec3 a = p0 - p1, b = p0 - p2;
            Vec3 normal = a.Cross(b);
            if (!normal.Near(Vec3::Zero(), Vec3::Epsilon())) {
                float len = normal.Magnitude(); normal.Scale(1.0f / len);
                if (axes.m[1].Dot(normal) > -0.707f) {
                    input.Append(source.first[j]);
                    input.Append(source.first[j+1]);
                    input.Append(source.first[j+2]);
                    ++n;
                }
            }
        }
        if (!n) return false;
        n = Clip(zPos, n, input, scratch);
        if (!n) return false;
        n = Clip(zNeg, n, scratch, input);
        if (!n) return false;
        n = Clip(xPos, n, input, scratch);
        if (!n) return false;
        n = Clip(xNeg, n, scratch, input);
        if (!n) return false;
        n = Clip(yPos, n, input, scratch);
        if (!n) return false;
        n = Clip(yNeg, n, scratch, input);
        if (!n) return false;
    }

    int vertexCount = n * 3;
    vertices.Resize(0);
    int frameCount = decal->frameCount;
    int index = Rand_NextWord() % frameCount;
    float invW = 1.0f / width;
    float invH = 1.0f / height;
    const DecalFrame& frame = decal->frames[index];
    Vec3 normal, u, v, tangent;
    float x = 0, y = 0;
    for (int i = 0; i < vertexCount; ++i) {
        if (i % 3 == 0) {
            Vec3* list = clipped.first;
            Vec3 p0, p1, p2;
            p0 = list[i]; p1 = list[i+1];
            Vec3 a = p1 - p0;
            p2 = list[i+2];
            Vec3 b = p2 - p0;
            normal.SetCross(a, b);
            float area = normal.Magnitude(); area *= 0.5f;
            if (normal.NearEqual(Vec3::GetZero(), Vec3(1.0e-6f, 1.0e-6f, 1.0e-6f)) || area < 0.0001f) {
                i += 2;
                continue;
            }
            normal.Normalize();
            u.SetCross(normal, axes.m[2]);
            if (u.NearEqual(Vec3::GetZero(), Vec3(1.0e-6f)))
                u.SetCross(normal, axes.m[0]);
            u.Normalize();
            v.SetCross(u, normal);
            v.Normalize();

            if (area >= 0.0001f) {
                if (DecalTangent(tangent, i, x, y, center, u, v, invW, invH, frame)) goto haveTangent;
            }
            tangent = Vec3(1, 0, 0);
            haveTangent:;
        }
        DecalVertex vertex;
        vertex.pos = clipped[i];
        vertex.normal.Set(normal[0], normal[1], normal[2]);
        vertex.tangent = tangent;
        float x, y;
        vertex.color = decal->color;
        const Vec3* __restrict pr = &clipped[i];
        ToDecal(x, y, *pr, center, u, v, invW, invH);
        ToFrame(vertex.uv, x, y, frame);
        vertices.Append(vertex);
    }
    return true;
}
}
