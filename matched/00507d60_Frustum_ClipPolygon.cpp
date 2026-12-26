// STATUS: 93.7% (1495/1495 bytes, 15 wrong rows); left: order of xor/store before the loop, factor order of two products in the clip arms, load order of the two saved vertices
// DOES: [Rendering] Cuts a list of triangles against one plane, writes the parts on the inner side to the output list as triangles and returns how many there are.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_one; // 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline float operator()(int i) const { return (&x)[i]; }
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
        return normal.x * v.x + normal.y * v.y + normal.z * v.z + d;
    }
    // a lies on the inner side, b on the outer side.
    __forceinline Vec3 Intersect(const Vec3& b, const Vec3& a) const {
        float dist = normal(0) * a.x + normal.y * a.y + normal.z * a.z + d;
        float t = dist / ((a.x - b.x) * normal.x + (a.y - b.y) * normal.y + (a.z - b.z) * normal.z);
        float s = g_one - t;
        float by = b.y, bz = b.z;
        Vec3 p;
        p.x = a.x * s + b.x * t;
        p.y = a.y * s + by * t;
        p.z = a.z * s + bz * t;
        return p;
    }
};

// FUNCTION: 00507d60
int __stdcall Frustum_ClipPolygon(const Plane& plane, int count, Positions& input, Positions& output)
{
    output.resize(0, Vec3());
    int n = 0;
    int prevStart = -3;
    for (int i = 0; i < count; ++i) {
        int base = i * 3;
        bool outside[3];
        int clipped = 0;
        for (int j = 0; j < 3; ++j) {
            if (outside[j] = plane.Distance(input.first[base + j]) < 0.0f)
                ++clipped;
        }
        if (clipped == 3) continue;
        if (!clipped) {
            for (int j = 0; j < 3; ++j)
                output.push_back(input[base + j]);
            ++n;
            prevStart += 3;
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
            prevStart += 3;
            if (added == 4) {
                Vec3& v = output[n * 3];
                Vec3 last = v;
                Vec3 middle = output[n * 3 - 1];
                Vec3 first = output[prevStart];
                v = first;
                output.push_back(middle);
                output.push_back(last);
                ++n;
                prevStart += 3;
            }
        }
    }
    return n;
}
