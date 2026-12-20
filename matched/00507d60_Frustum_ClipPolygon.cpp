// STATUS: 35.3% (1465/1495B) i<count loop + b*t+a*s order, no operator=
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern const float g_one; // 0xf1b190
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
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
    __forceinline Vec3 Intersect(const Vec3& b, const Vec3& a) const {
        float dist = Distance(a);
        float t = dist / ((a.x - b.x) * normal.x + (a.y - b.y) * normal.y +
                          (a.z - b.z) * normal.z);
        float s = g_one - t;
        Vec3 p;
        p.x = b.x * t + a.x * s;
        p.y = b.y * t + a.y * s;
        p.z = b.z * t + a.z * s;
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
            outside[j] = plane.Distance(input[base + j]) < 0.0f;
            if (outside[j]) ++clipped;
        }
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
            ++n; prevStart += 3;
            if (added != 4) continue;
            Vec3 last = output[n * 3];
            Vec3 middle = output[n * 3 - 1];
            Vec3 first = output[prevStart];
            output[n * 3] = first;
            output.push_back(middle);
            output.push_back(last);
        }
        ++n; prevStart += 3;
    }
    return n;
}
