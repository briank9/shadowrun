// STATUS: MATCH
// DOES: [AI] Tests the ground at one point while the AI map is built: height, slope, ledges and room to stand.
// NAME: AIMapBuild_TraceCell
// NOTE: the if/else with a _ReadWriteBarrier in both arms emits no code; it is one extra use of found, which gives it bl.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};

struct Entry {
    char pad_0[0x40];
    float height;
    char pad_44[0x18];
};
struct Holder { Entry* entries; };
struct World { char pad_0[0x3c0]; Holder* holder; };
extern World* g_world;

inline int IsBigType(int t) { return (t == 1 || t == 4 || t == 3) ? 1 : 0; }

struct __declspec(align(16)) Vec4 { float x, y, z, w; };
struct __declspec(align(16)) RayCaster {
    int data[0xd0 / 4];
    RayCaster(int filter, int flags, const Vec4& from, const Vec4& to);
    ~RayCaster();
    float Distance();
    void GetNormal(Vec3*);
};
struct RayWorld { bool CastRay(RayCaster*); };
extern RayWorld* g_rayWorld;
extern unsigned short g_rayFilter2;

void Struct_CopyWithZeroTail(Vec4*, const Vec3*);
void GridOffset(int, int*, int*);
int Hull_FindContainingIndex(const Vec3*, int);
bool Physics_ClosestContactTest(const Vec3*, int, bool*, bool, bool);
bool Geom_ProbeSegmentFloats(const Vec3*, const Vec3*, float, float, bool*);

// FUNCTION: 005fe840
bool Phys_ProcessTraceResult(const Vec3* origin, int type, int hull, float radius, float height,
                             float* distance, bool* slope, bool* adjusted, bool* contact,
                             bool* steep, bool* extra, bool* supported)
{
    *distance = height;
    *slope = 0;
    *adjusted = 0;
    *contact = 0;
    *steep = 0;
    *extra = 0;
    *supported = 0;
    bool found = false;
    Holder* h = g_world->holder;
    Entry* entries = h->entries;
    float configHeight = entries[IsBigType(type)].height;
    RayWorld* world = g_rayWorld;
    Vec3 start(*origin);
    start.y += height;
    if (Hull_FindContainingIndex(&start, type) != hull)
        return false;

    Vec3 end(*origin);
    end.y -= 0.01f;
    Vec3 normal;
    int count = 0;
    for (int i = 8; i >= 0; --i) {
        if (found) _ReadWriteBarrier(); else _ReadWriteBarrier();
        int dx, dz;
        GridOffset(i, &dx, &dz);
        Vec3 a(*origin);
        a.x += float(dx) * radius * 0.4f;
        a.z += float(dz) * radius * 0.4f;
        Vec3 b(a);
        b.y -= 0.01f;
        a.y += height;

        Vec4 from, to;
        Struct_CopyWithZeroTail(&from, &a);
        Struct_CopyWithZeroTail(&to, &b);
        RayCaster ray(g_rayFilter2, 0, from, to);
        if (world->CastRay(&ray) && ray.Distance() > 0.01f) {
            Vec3 n;
            ray.GetNormal(&n);
            if (n.y < 0.0f) {
                *distance = -1.0f;
                break;
            }
            if (n.y > 0.4f && n.y < 0.975f && (found == 0 || *steep == 1)) {
                *slope = 1;
                *steep = 0;
                found = true;
                *distance = ray.Distance() < *distance ? ray.Distance() : *distance;
            } else if (n.y <= 0.4 && !found) {
                *steep = 1;
                found = true;
                *distance = ray.Distance() < *distance ? ray.Distance() : *distance;
            } else {
                found = true;
                if (n.y >= 0.4)
                    *steep = 0;
                *distance = ray.Distance() < *distance ? ray.Distance() : *distance;
            }
            if (!count) {
                start = a;
                end = b;
                end.y += height - *distance;
                normal = n;
            }
            ++count;
        }
    }

    if (count > 4) {
        *supported = 1;
    } else {
        found = false;
        if (!count) {
            end.y -= 5000.0f;
            Vec4 from, to;
            Struct_CopyWithZeroTail(&from, &start);
            Struct_CopyWithZeroTail(&to, &end);
            RayCaster ray(g_rayFilter2, 0, from, to);
            if (!world->CastRay(&ray) || ray.Distance() <= 0.01f) {
                *distance = -1.0f;
            } else {
                ray.GetNormal(&normal);
                if (normal.y < 0.0f)
                    *distance = -1.0f;
            }
        }
    }
    if (*distance != -1.0f && *steep == 0 && *supported == 1) {
        Vec3 p(end);
        *steep = Geom_ProbeSegmentFloats(&p, &normal, radius, configHeight, extra);
    }
    if (*distance != -1.0f) {
        Vec3 base(*origin);
        base.y += height - *distance;
        for (float h = 0.0f; h < *distance; h += 0.1f) {
            Vec3 p(base);
            p.y += h;
            if (Physics_ClosestContactTest(&p, type, contact, *slope, found)) {
                if (h > 0.0f) {
                    Vec4 from, to;
                    Struct_CopyWithZeroTail(&from, &p);
                    base.y += 0.01f;
                    Struct_CopyWithZeroTail(&to, &base);
                    RayCaster ray(g_rayFilter2, 0, from, to);
                    if (world->CastRay(&ray))
                        break;
                    found = false;
                }
                *distance -= h;
                *adjusted = 1;
                break;
            }
        }
    }
    if (*distance < 0.01f)
        *distance = -1.0f;
    return found;
}
