// STATUS: MATCH
// DOES: [Rendering] Cuts a list of triangles against one plane, writes the parts on the inner side to the output list as triangles and returns how many there are.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_one; // 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline float operator()(int i) const { return (&x)[i]; }
    const float& operator[](int i) const { return (&x)[i]; }
    // the point between a (t = 0) and b (t = 1)
    __forceinline void SetLerp(const Vec3& a, const Vec3& b, float t) {
        float s = g_one - t;
        float by = b.y, bz = b.z;
        x = a.x * s + b.x * t;
        y = a[1] * s + by * t;
        z = a[2] * s + bz * t;
    }
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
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
        const Vec3& n = normal;
        return normal.x * v.x + n.y * v.y + n.z * v.z + d;
    }
    // a lies on the inner side, b on the outer side.
    __forceinline Vec3 Intersect(const Vec3& b, const Vec3& a) const {
        float dist = normal.x * a(0) + normal.y * a(1) + normal.z * a.z + d;
        float t = dist / ((a.x - b.x) * normal.x + (a(1) - b.y) * normal.y + (a.z - b.z) * normal.z);
        Vec3 p;
        p.SetLerp(a, b, t);
        return p;
    }
};

__forceinline void AddTriangle(Positions& output, int at, Vec3 a, Vec3 b, Vec3 c) {
    output[at] = a;
    output.push_back(b);
    output.push_back(c);
}

// FUNCTION: 00507d60
int __stdcall Frustum_ClipPolygon(const Plane& plane, int count, Positions& input, Positions& output)
{
    output.resize(0, Vec3());
    int n = 0;
    int next = 0; // counts like n: number of the next output triangle
    for (int i = 0; i < count; ++i) {
        int base = i * 3;
        bool outside[3];
        int clipped = 0;
        for (int j = 0; j < 3; ++j) {
            bool& flag = outside[j];
            flag = plane.Distance(input.first[base + j]) < 0.0f;
            if (flag) ++clipped;
        }
        if (clipped == 3) continue;
        if (!clipped) {
            for (int j = 0; j < 3; ++j)
                output.push_back(input[base + j]);
            ++n;
            ++next;
        } else {
            int added = 0;
            for (int j = 0; j < 3; ++j) {
                int prev = j ? j - 1 : 2;
                if (outside[j]) {
                    if (!outside[prev]) {
                        output.push_back(plane.Intersect(input[base + j], input[base + prev]));
                        ++added;
                    }
                } else {
                    if (outside[prev]) {
                        output.push_back(plane.Intersect(input[base + prev], input[base + j]));
                        ++added;
                    }
                    output.push_back(input[base + j]);
                    ++added;
                }
            }
            ++n;
            ++next;
            if (added == 4) { // four corners: turn the last triangle into two
                int at = n * 3;
                int from = (next - 1) * 3;
                Vec3 last = output[at];
                Vec3 middle = output[at - 1];
                AddTriangle(output, at, output[from], middle, last);
                ++n;
                ++next;
            }
        }
    }
    return n;
}
