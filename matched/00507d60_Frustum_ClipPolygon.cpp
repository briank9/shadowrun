// STATUS: 80.8% (ours 1493/1495B) same frame; left: iv/clipped registers in the flag loop (ecx/edi against eax/ebp), one load in each clip arm, base register of the three saved vertices
// DOES: [Rendering] Cuts a list of triangles against one plane, writes the parts on the inner side to the output list as triangles and returns how many there are.
// NOTE: _ReadWriteBarrier() before the first vertex is written is a no-code knob that keeps the loop offset in a register. Two identical inline copies (Intersect1, Intersect2) steer the two clip arms separately; J_, zdum and the unused Vec3 helpers are search leftovers.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_one; // 0xf1b190
extern const float zdum;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline Vec3 operator*(float k) const { return Vec3(x * k, y * k, z * k); }
    __forceinline Vec3 operator+(const Vec3& o) const { return Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline Vec3 operator-(const Vec3& o) const { return Vec3(x - o.x, y - o.y, z - o.z); }
    __forceinline void Set(const Vec3& o) { x = o.x; y = o.y; z = o.z; }
    __forceinline void SetV(Vec3 o) { x = o.x; y = o.y; z = o.z; }
    __forceinline float Dot2(const Vec3& o) const { return x * o.x + y * o.y + z * o.z; }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
__forceinline Vec3 Add(const Vec3& a, const Vec3& b) { return Vec3(a.x + b.x, a.y + b.y, a.z + b.z); }
__forceinline float Dot(const Vec3& a, const Vec3& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
__forceinline void Assign(Vec3& d, Vec3 v) { d.x = v.x; d.y = v.y; d.z = v.z; }
struct Positions {
    int alloc;
    Vec3 *first, *last, *limit;
    Vec3& operator[](unsigned i) { return first[i]; }
    void resize(unsigned, Vec3);
    void push_back(const Vec3&);
};
struct Plane {
    Vec3 normal;
    float d;
    float Distance(const Vec3& v) const {
        return normal.x * v.x + normal.y * v.y + normal.z * v.z + d;
    }
    __forceinline int OutI(const Vec3& v) const { return Distance(v) < 0.0f; }
    __forceinline bool IsOut(const Vec3& v) const { return Distance(v) < 0.0f; }
    __forceinline double Dn(const Vec3& a, const Vec3& b) const { return (a.x - b.x) * normal.x + (a.y - b.y) * normal.y + (a.z - b.z) * normal.z; }
    __forceinline Vec3 Intersect1(const Vec3& b, const Vec3& a) const { float dist = Distance(a); double q = (double)(a.x - b.x) * normal.x; float t = dist / (q + (a.y - b.y) * normal.y + (a.z - b.z) * normal.z); float s = g_one - t; float bx = b.x, by = b.y, bz = b.z; Vec3 p; p.x = a.x * s + bx * t; p.y = a.y * s + by * t; p.z = a.z * s + bz * t; return p; }
    __forceinline Vec3 Intersect2(const Vec3& b, const Vec3& a) const { float dist = Distance(a); float t = dist / ((a.x - b.x) * normal.x + (a.y - b.y) * normal.y + (a.z - b.z) * normal.z); float s = g_one - t; float bx = b.x, by = b.y, bz = b.z; Vec3 p; p.x = a.x * s + bx * t; p.y = a.y * s + by * t; p.z = a.z * s + bz * t; return p; }
};

static __forceinline Vec3 At(Positions& p, unsigned i) { return p[i]; }

// FUNCTION: 00507d60
int __stdcall Frustum_ClipPolygon(const Plane& plane, int count, Positions& input, Positions& output)
{
    output.resize(0, Vec3()); 
    int n = 0; int prevStart = -3;
    for (int i = 0; i < count; ++i) { int base = i * 3;
        bool outside[3]; int clipped = 0;
        for (int j = 0; j < 3; ++j) { outside[j] = plane.IsOut(input[base + j]); if (outside[j]) ++clipped; }
        if (clipped == 3) continue;
        if (!clipped) {
            for (int j = 0; j < 3; ++j)
                output.push_back(input[base + j]);
        } else {
            int added = 0;
            for (int j = 0; j < 3; ++j) {
                int prev = j ? j - 1 : 2;
                if (outside[j]) {
                    if (!outside[prev]) {
                        output.push_back(plane.Intersect1(input[base + j], input[base + prev]));
                        ++added;
                    }
                } else {
                    if (outside[prev]) {
                        output.push_back(plane.Intersect2(input[base + prev], input[base + j]));
                        ++added;
                    }
                    output.push_back(input[base + j]);
                    ++added;
                }
            }
            ++n; prevStart += 3;
            if (added != 4) continue;
Vec3 last = output[n * 3]; Vec3 middle = output[n * 3 - 1]; Vec3 first = output[prevStart]; _ReadWriteBarrier(); output[n * 3] = first;
            output.push_back(middle); output.push_back(last);
        }
        ++n; prevStart += 3;
    }
    return n;
}
