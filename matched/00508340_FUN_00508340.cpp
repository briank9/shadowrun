// STATUS: 13.8% the matrix product and plane set-up at the start have other xmm registers and are 16 bytes off; from the triangle loop to the end about 60 instructions differ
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
    float& operator[](int i) { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    Vec3() {}
    explicit Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) { x = v.x; y = v.y; z = v.z; }
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    void SetCross(const Vec3& a, const Vec3& v) { x = a.y*v.z - a.z*v.y; y = a.z*v.x - a.x*v.z; z = a.x*v.y - a.y*v.x; }
    Vec3 Cross(const Vec3& v) const {
        return Vec3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x);
    }
    void Scale(const float& s) { x *= s; y *= s; z *= s; }
    float Magnitude() const { return sqrtf(Dot(*this)); }
    __declspec(noinline) float Length() const { return sqrtf(x * x + y * y + z * z); }
    __forceinline void Normalize() { Scale(1.0f / Length()); }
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

struct __declspec(align(16)) Mat3 {
    Vec3 m[4];
    Mat3() {}
    __forceinline const float& At(int i, int j) const { return m[i][j]; }
    __forceinline float Get(int i, int j) const { return m[i][j]; }
    __declspec(noinline) void SetFromEulerAngles(const Vec3& a) {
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
    }
    __forceinline void Multiply(const Mat3& a, const Mat3& b) {
        Mat3 o;
        o.m[0][0] = a.At(0, 0) * b.Get(0, 0) + a.At(0, 1) * b.Get(1, 0) + a.At(0, 2) * b.Get(2, 0);
        o.m[1][0] = a.At(1, 0) * b.Get(0, 0) + a.At(1, 1) * b.Get(1, 0) + a.At(1, 2) * b.Get(2, 0);
        o.m[2][0] = a.At(2, 0) * b.Get(0, 0) + a.At(2, 1) * b.Get(1, 0) + a.At(2, 2) * b.Get(2, 0);
        o.m[3][0] = a.At(3, 0) * b.Get(0, 0) + a.At(3, 1) * b.Get(1, 0) + a.At(3, 2) * b.Get(2, 0) + b.Get(3, 0);
        o.m[0][1] = a.m[0][0] * b.Get(0, 1) + a.m[0][1] * b.Get(1, 1) + a.m[0][2] * b.Get(2, 1);
        o.m[1][1] = a.m[1][0] * b.Get(0, 1) + a.m[1][1] * b.Get(1, 1) + a.m[1][2] * b.Get(2, 1);
        o.m[2][1] = a.m[2][0] * b.Get(0, 1) + a.m[2][1] * b.Get(1, 1) + a.m[2][2] * b.Get(2, 1);
        o.m[3][1] = a.m[3][0] * b.Get(0, 1) + a.m[3][1] * b.Get(1, 1) + a.m[3][2] * b.Get(2, 1) + b.Get(3, 1);
        o.m[0][2] = a.At(0, 0) * b.Get(0, 2) + a.At(0, 1) * b.Get(1, 2) + a.At(0, 2) * b.Get(2, 2);
        o.m[1][2] = a.At(1, 0) * b.Get(0, 2) + a.At(1, 1) * b.Get(1, 2) + a.At(1, 2) * b.Get(2, 2);
        o.m[2][2] = a.At(2, 0) * b.Get(0, 2) + a.At(2, 1) * b.Get(1, 2) + a.At(2, 2) * b.Get(2, 2);
        o.m[3][2] = a.At(3, 0) * b.Get(0, 2) + a.At(3, 1) * b.Get(1, 2) + a.At(3, 2) * b.Get(2, 2) + b.Get(3, 2);
        *this = o;
    }
    Mat3(const Mat3& v) { m[0] = v.m[0]; m[1] = v.m[1]; m[2] = v.m[2]; m[3] = v.m[3]; }
};

struct ClipPlane {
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
    void Resize(unsigned count, T value);
    void Resize(unsigned count);
    void Append(const T& item);
};

__forceinline float Saturate(float x) { return x < 0 ? 0 : (x > 1 ? 1 : x); }

__forceinline void Project(Vec2& uv, const Vec3& point, const Vec3& center,
                           const Vec3& u, const Vec3& v, float invW, float invH, const DecalFrame& rect) {
    Vec3 delta = point - center;
    float x = u.Dot(delta) * invW + 0.5f;
    float y = v.Dot(delta) * invH + 0.5f;
    uv.u = x * rect.w + rect.u;
    uv.u = Saturate(uv.u);
    uv.v = y * rect.h + rect.v;
    uv.v = Saturate(uv.v);
}
// Same projection, clamped in place
__forceinline void ProjectAndClamp(Vec2& uv, const Vec3& point, const Vec3& center,
                           const Vec3& u, const Vec3& v, float invW, float invH, const DecalFrame& rect) {
    Vec3 delta = point - center;
    float x = u.Dot(delta) * invW + 0.5f;
    float y = v.Dot(delta) * invH + 0.5f;
    uv.u = x * rect.w + rect.u;
    if (uv.u < 0) uv.u = 0; else if (uv.u > 1) uv.u = 1;
    uv.v = y * rect.h + rect.v;
    if (uv.v < 0) uv.v = 0; else if (uv.v > 1) uv.v = 1;
}

namespace Adept {
struct DecalManager {
    char pad[0xfc];
    Buffer<Vec3> clipped, scratch;
    int Clip(const ClipPlane&, int, Buffer<Vec3>&, Buffer<Vec3>&); // 0x507d60
    bool FUN_00508340(Decal*, float, const Mat3&, Buffer<DecalVertex>&, Buffer<Vec3>&);
};

// FUNCTION: 00508340
// DOES: [Rendering] Builds the mesh of a decal: turns it by a random angle, keeps the level triangles that face it, clips them against the six sides of its box, picks a random picture frame and writes the vertices with texture position and tangent.
// NAME: Adept::DecalManager::BuildDecalMesh (own name)
bool DecalManager::FUN_00508340(Decal* decal, float scale, const Mat3& world,
                                Buffer<DecalVertex>& vertices, Buffer<Vec3>& source) {
    Buffer<Vec3>* points = &source;
    Vec3 center;
    center = world.m[3];
    int count = points->Size() / 3;
    Mat3 axes;
    float height, width;
    {
        Vec3 angles;
        angles.x = 0;
        angles.y = float(Rand_NextWord() % 360) * 0.01745329238474369;
        angles.z = 0;
        Mat3 rotation;
        rotation.SetFromEulerAngles(angles);
        axes.Multiply(rotation, world);
        height = decal->height * scale;
        width = decal->width * scale;
    }

    int n;
    {
        ClipPlane zPos, zNeg, xPos, xNeg, yPos, yNeg;
        float depth;
        if (height > width) depth = height; else depth = width;
        float z = axes.m[2].Dot(center);
        zPos.Set(axes.m[2], height * 0.5f - z);
        zNeg.Set(-axes.m[2], z + height * 0.5f);
        float x = axes.m[0].Dot(center);
        xPos.Set(axes.m[0], width * 0.5f - x);
        xNeg.Set(-axes.m[0], x + width * 0.5f);
        float y = axes.m[1].Dot(center);
        yPos.Set(axes.m[1], depth * 0.5f - y);
        yNeg.Set(-axes.m[1], y + depth * 0.5f);

        Buffer<Vec3>& input = clipped;
        input.Resize(0, Vec3());
        n = 0;
        int j = 0;
        for (int i = 0; i < count; ++i, j += 3) {
            Vec3* p = points->first + j;
            Vec3 p0 = p[0], p1 = p[1], p2 = p[2];
            Vec3 a = p0 - p1, b = p0 - p2;
            Vec3 normal = a.Cross(b);
            if (!normal.Near(Vec3::Zero(), Vec3::Epsilon())) {
                normal.Scale(1.0f / normal.Magnitude());
                if (axes.m[1].Dot(normal) > -0.707f) {
                    input.Append(points->first[j]);
                    input.Append(points->first[j+1]);
                    input.Append(points->first[j+2]);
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
    __declspec(align(16)) Vec3 normal, u, v, tangent;
    for (int i = 0; i < vertexCount; ++i) {
        if (i % 3 == 0) {
            Vec3 p0 = clipped[i], p1 = clipped[i+1];
            Vec3 a = p1 - p0;
            Vec3 p2 = clipped[i+2];
            Vec3 b = p2 - p0;
            normal.SetCross(a, b);
            float area = normal.Magnitude() * 0.5f;
            if (normal.NearEqual(Vec3::GetZero(), Vec3(1.0e-6f)) || area < 0.0001f) {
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
                Vec2 uv[3];
                Vec3* list = clipped.first;
                for (int k = 0; k < 3; ++k)
                    Project(uv[k], list[i+k], center, u, v, invW, invH, frame);
                Vec3 e1, e2;
                e1.x = list[i+1].x - list[i].x;
                e2.x = list[i+2].x - list[i].x;
                e1.y = list[i+1].y - list[i].y;
                e2.y = list[i+2].y - list[i].y;
                e1.z = list[i+1].z - list[i].z;
                e2.z = list[i+2].z - list[i].z;
                float dv1 = uv[1].v - uv[0].v;
                float dv2 = uv[2].v - uv[0].v;
                float du1 = uv[1].u - uv[0].u;
                float du2 = uv[2].u - uv[0].u;
                float det = du1 * dv2 - du2 * dv1;
                if (!(fabsf(det) <= g_uvEpsilon)) {
                    float inv = 1.0f / det;
                    tangent.x = (dv2*e1.x - dv1*e2.x) * inv;
                    tangent.y = (dv2*e1.y - dv1*e2.y) * inv;
                    tangent.z = (dv2*e1.z - dv1*e2.z) * inv;
                } else {
                    tangent.x = 1; tangent.y = 0; tangent.z = 0;
                }
            } else {
                tangent.x = 1; tangent.y = 0; tangent.z = 0;
            }
        }
        __declspec(align(16)) DecalVertex vertex;
        vertex.pos = clipped[i];
        vertex.normal = normal;
        vertex.tangent = tangent;
        vertex.color = decal->color;
        ProjectAndClamp(vertex.uv, clipped[i], center, u, v, invW, invH, frame);
        vertices.Append(vertex);
    }
    return true;
}
}
