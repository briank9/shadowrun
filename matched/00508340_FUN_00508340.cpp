// STATUS: 12.6% SSE2 matrix scheduling and local alignment, table ends 16 bytes early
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
    Vec3() {}
    explicit Vec3(float s) : x(s), y(s), z(s) {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3& operator=(const Vec3& v) { x = v.x; y = v.y; z = v.z; return *this; }
    Vec3 operator-() const { return Vec3(-x, -y, -z); }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x, y-v.y, z-v.z); }
    float Dot(const Vec3& v) const { return x*v.x + y*v.y + z*v.z; }
    Vec3 Cross(const Vec3& v) const {
        return Vec3(y*v.z - z*v.y, z*v.x - x*v.z, x*v.y - y*v.x);
    }
    void Scale(float s) { x *= s; y *= s; z *= s; }
    float Magnitude() const { return sqrtf(Dot(*this)); }
    float Length() const;                         // 0x4a9050
    __forceinline void Normalize() { Scale(1.0f / Length()); }
    static const Vec3& Zero() { static Vec3 v(g_zero); return v; }
    static const Vec3& Epsilon() { static Vec3 v(g_epsilon); return v; }
    static const Vec3& GetZero();                 // 0x4a8ec0
    bool NearEqual(const Vec3&, const Vec3&) const; // 0x4a8f40
    __forceinline bool Near(const Vec3& v, const Vec3& e) const {
        return Abs(x - v.x) <= e.x && Abs(y - v.y) <= e.y && Abs(z - v.z) <= e.z;
    }
};

struct Mat3 {
    Vec3 x, y, z;
    __forceinline float At(int i, int j) const { return (&x.x)[3*i+j]; }
    void SetFromEulerAngles(const Vec3&);          // 0x4f11a0
    __forceinline void Multiply(const Mat3& a, const Mat3& b) {
        x.x = b.At(0, 0) * a.At(0, 0) + b.At(1, 0) * a.At(0, 1) + b.At(2, 0) * a.At(0, 2);
        y.x = b.At(0, 0) * a.At(1, 0) + b.At(1, 0) * a.At(1, 1) + b.At(2, 0) * a.At(1, 2);
        z.x = b.At(0, 0) * a.At(2, 0) + b.At(1, 0) * a.At(2, 1) + b.At(2, 0) * a.At(2, 2);
        x.y = b.At(0, 1) * a.At(0, 0) + b.At(1, 1) * a.At(0, 1) + b.At(2, 1) * a.At(0, 2);
        y.y = b.At(0, 1) * a.At(1, 0) + b.At(1, 1) * a.At(1, 1) + b.At(2, 1) * a.At(1, 2);
        z.y = b.At(0, 1) * a.At(2, 0) + b.At(1, 1) * a.At(2, 1) + b.At(2, 1) * a.At(2, 2);
        x.z = b.At(0, 2) * a.At(0, 0) + b.At(1, 2) * a.At(0, 1) + b.At(2, 2) * a.At(0, 2);
        y.z = b.At(0, 2) * a.At(1, 0) + b.At(1, 2) * a.At(1, 1) + b.At(2, 2) * a.At(1, 2);
        z.z = b.At(0, 2) * a.At(2, 0) + b.At(1, 2) * a.At(2, 1) + b.At(2, 2) * a.At(2, 2);
    }
};
struct Transform { Mat3 rotation; Vec3 position; };

struct Plane {
    Vec3 normal;
    float d;
    __forceinline void Set(const Vec3& n, float distance) {
        normal = n;
        d = distance;
    }
};

struct Rect { float u, v, w, h; };
struct Decal {
    char pad[0x48];
    Rect* frames;
    int frameCount;
    float width, height;
    int pad58[2];
    unsigned color;
};
struct Vec2 { float u, v; };
struct Vertex {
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
                           const Vec3& u, const Vec3& v, float invW, float invH, const Rect& rect) {
    Vec3 delta = point - center;
    float x = u.Dot(delta) * invW + 0.5f;
    float y = v.Dot(delta) * invH + 0.5f;
    uv.u = x * rect.w + rect.u;
    uv.u = Saturate(uv.u);
    uv.v = y * rect.h + rect.v;
    uv.v = Saturate(uv.v);
}

namespace Adept {
struct DecalManager {
    char pad[0xfc];
    Buffer<Vec3> clipped, scratch;
    int Clip(const Plane&, int, Buffer<Vec3>&, Buffer<Vec3>&); // 0x507d60
    bool FUN_00508340(Decal*, float, const Transform&, Buffer<Vertex>&, Buffer<Vec3>&);
};

// FUNCTION: 00508340
bool DecalManager::FUN_00508340(Decal* decal, float scale, const Transform& world,
                                Buffer<Vertex>& vertices, Buffer<Vec3>& source) {
    Buffer<Vec3>* points = &source;
    Vec3 center;
    center = world.position;
    int count = points->Size() / 3;
    __declspec(align(16)) Mat3 axes;
    float height, width;
    {
        Vec3 angles;
        angles.x = 0;
        angles.y = float(Rand_NextWord() % 360) * 0.01745329238474369;
        angles.z = 0;
        __declspec(align(16)) Mat3 rotation;
        rotation.SetFromEulerAngles(angles);
        height = decal->height * scale;
        width = decal->width * scale;
        axes.Multiply(rotation, world.rotation);
    }

    int n;
    {
        Plane zPos, zNeg, xPos, xNeg, yPos, yNeg;
        float depth = height > width ? height : width;
        float z = axes.z.Dot(center);
        zPos.Set(axes.z, height * 0.5f - z);
        zNeg.Set(-axes.z, z + height * 0.5f);
        float x = axes.x.Dot(center);
        xPos.Set(axes.x, width * 0.5f - x);
        xNeg.Set(-axes.x, x + width * 0.5f);
        float y = axes.y.Dot(center);
        yPos.Set(axes.y, depth * 0.5f - y);
        yNeg.Set(-axes.y, y + depth * 0.5f);

        Buffer<Vec3>& input = clipped;
        input.Resize(0, Vec3());
        n = 0;
        int j = 0;
        for (int i = 0; i < count; ++i, j += 3) {
            Vec3* p = points->first + j;
            Vec3 a = p[0] - p[1];
            Vec3 b = p[0] - p[2];
            Vec3 normal = a.Cross(b);
            if (!normal.Near(Vec3::Zero(), Vec3::Epsilon())) {
                normal.Scale(1.0f / normal.Magnitude());
                if (axes.y.Dot(normal) > -0.707f) {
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
    const Rect& frame = decal->frames[index];
    __declspec(align(16)) Vec3 normal, u, v, tangent;
    for (int i = 0; i < vertexCount; ++i) {
        if (i % 3 == 0) {
            Vec3 a = clipped[i+1] - clipped[i];
            Vec3 b = clipped[i+2] - clipped[i];
            normal = a.Cross(b);
            float area = normal.Magnitude() * 0.5f;
            if (normal.NearEqual(Vec3::GetZero(), Vec3(1.0e-6f)) || area < 0.0001f) {
                i += 2;
                continue;
            }
            normal.Normalize();
            u = normal.Cross(axes.z);
            if (u.NearEqual(Vec3::GetZero(), Vec3(1.0e-6f)))
                u = normal.Cross(axes.x);
            u.Normalize();
            v = u.Cross(normal);
            v.Normalize();

            if (area >= 0.0001f) {
                Vec2 uv[3];
                for (int k = 0; k < 3; ++k)
                    Project(uv[k], clipped[i+k], center, u, v, invW, invH, frame);
                Vec3 e1 = clipped[i+1] - clipped[i];
                Vec3 e2 = clipped[i+2] - clipped[i];
                float dv1 = uv[1].v - uv[0].v;
                float dv2 = uv[2].v - uv[0].v;
                float du1 = uv[1].u - uv[0].u;
                float du2 = uv[2].u - uv[0].u;
                float det = du1 * dv2 - du2 * dv1;
                if (fabsf(det) <= g_uvEpsilon) {
                    tangent = Vec3(1,0,0);
                } else {
                    float inv = 1.0f / det;
                    tangent.x = (dv2*e1.x - dv1*e2.x) * inv;
                    tangent.y = (dv2*e1.y - dv1*e2.y) * inv;
                    tangent.z = (dv2*e1.z - dv1*e2.z) * inv;
                }
            } else {
                tangent = Vec3(1,0,0);
            }
        }
        __declspec(align(16)) Vertex vertex;
        vertex.pos = clipped[i];
        vertex.normal = normal;
        vertex.tangent = tangent;
        vertex.color = decal->color;
        Project(vertex.uv, clipped[i], center, u, v, invW, invH, frame);
        vertices.Append(vertex);
    }
    return true;
}
}
