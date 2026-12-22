// STATUS: MATCH
// DOES: [AI] Cost of one step in the AI path search: link length and kind, climbs, sharp turns, plus the estimate to the destination.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const {
        Vec3 r = *this;
        r.x -= v.x;
        r.y -= v.y;
        r.z -= v.z;
        return r;
    }
    Vec3& operator-=(const Vec3& v) {
        x -= v.x;
        y -= v.y;
        z -= v.z;
        return *this;
    }
    // Works on a copy of the vector.
    __forceinline float Length() const {
        const Vec3 v(*this);
        return sqrtf(v.x*v.x + v.y*v.y + v.z*v.z);
    }
    __forceinline float LengthInPlace() const { return sqrtf(x*x + y*y + z*z); }
    // Same length with y first; only the type 3 distance check uses this order.
    __forceinline float LengthYFirst() const {
        const Vec3 v(*this);
        return sqrtf(v.y*v.y + v.x*v.x + v.z*v.z);
    }
};

struct Bounds {
    int data[5];
    Vec3 pos;
    Bounds();
};

struct Angles {
    float pitch, yaw, distance;
    float Yaw() const { return yaw; }
    float Pitch() const { return pitch; }
    Angles& FromVector(const Vec3&);
};
extern const float g_zero, g_epsilon, g_halfPi;
inline bool Near(float a, float b)
{
    float delta = a - b;
    unsigned bits = *(unsigned*)&delta & 0x7fffffff;
    return *(float*)&bits <= g_epsilon;
}
inline Angles& Angles::FromVector(const Vec3& v)
{
    float zero = g_zero;
    float horizontalSq = v.x * v.x + v.z * v.z;
    distance = sqrtf(v.y * v.y + horizontalSq);
    if (Near(distance, zero)) {
        yaw = zero;
        pitch = zero;
        return *this;
    }
    float horizontal = sqrtf(horizontalSq);
    if (Near(horizontal, zero)) {
        yaw = zero;
        pitch = v.y > zero ? -g_halfPi : g_halfPi;
        return *this;
    }
    yaw = zero;
    pitch = zero;
    if (!Near(v.x, zero) || !Near(v.z, zero))
        yaw = atan2f(v.x, v.z);
    if (!Near(v.y, zero) || !Near(horizontal, zero))
        pitch = -atan2f(v.y, horizontal);
    return *this;
}
struct Sector {
    int value;
    int MapToSectorIndex(const float&);
};
struct Direction {
    int value;
    int quantize(const float&);
};
bool Math_AnglesWithinTolerance(const float&, const float&, float);
struct Key {
    int fields[5];
    bool operator!=(const Key&) const;
};
extern const Key g_defaultKey;

namespace gaia {
struct PositionList { int pad; void *first, *last; };
struct Link {
    unsigned node;
    float cost;
    char pad[0x10];
};
struct Entry {
    unsigned flags, packed;
    Link links[10];
    unsigned fallback[3], type1[6], type2[10], type3[6];

    int ScanLink(const PositionList*, int, const Bounds&);
    int ScanFallback(const PositionList*, int, const Bounds&);
    int ScanType1(const PositionList*, int, const Bounds&);
    int ScanType2(const PositionList*, int, const Bounds&);
    int ScanType3(const PositionList*, int, const Bounds&);
    float LinkBonus(const Sector&, const Direction&, int);
    float FallbackBonus(const Sector&, const Direction&, int);
    float Type1Bonus(const Sector&, const Direction&, int);
    float Type2Bonus(const Sector&, const Direction&, int);
    float Type3Bonus(const Sector&, const Direction&, int);
};

Entry* Lookup_EntryAddrFromHandle(unsigned);
void Obj_DecodePackedFields(unsigned, Bounds&);

struct AIMap_NodePath {
    char pad[0x134];
    Key key;
    Vec3 heading;
    char pad154[0xc];
    float maxRise;
    char pad164[8];
    PositionList positions;
    char pad178[0x1c8 - 0x178];
    Bounds destination;

    // The three fallback handles use a linear penalty and no distance limit.
    template<int type>
    __forceinline void Score(Entry* prev, int i, const Vec3& delta, float& result) {
        int value;
        if (type == 0) value = prev->ScanLink(&positions, i, destination);
        else if (type == -1) value = prev->ScanFallback(&positions, i, destination);
        else if (type == 1) value = prev->ScanType1(&positions, i, destination);
        else if (type == 2) value = prev->ScanType2(&positions, i, destination);
        else value = prev->ScanType3(&positions, i, destination);
        const float penalty = (float)value;
        result += type == -1 ? penalty : penalty * penalty;
        if (key != g_defaultKey) {
            Vec3 offset(heading);
            offset -= delta;
            Angles angles;
            angles.FromVector(offset);
            if (type == -1 || (type == 3 ? offset.LengthYFirst() : offset.Length()) < 30.0f) {
                Sector sector = { 0 };
                sector.MapToSectorIndex(angles.Yaw());
                Direction dir = { 1 };
                dir.quantize(angles.Pitch());
                if (type == 0) result += prev->LinkBonus(sector, dir, i);
                else if (type == -1) result += prev->FallbackBonus(sector, dir, i);
                else if (type == 1) result += prev->Type1Bonus(sector, dir, i);
                else if (type == 2) result += prev->Type2Bonus(sector, dir, i);
                else result += prev->Type3Bonus(sector, dir, i);
            }
        }
    }
    float vf02(unsigned, unsigned, unsigned, float*, int);
};

// Cost of stepping from `previous` to `node` in the path search: adds the step to *cost and returns
// half that cost plus the distance to the destination, a scan penalty and a direction bonus.
// FUNCTION: 006048d0
float AIMap_NodePath::vf02(unsigned node, unsigned previous, unsigned before, float* cost, int kind) {
    float result = 0.0f;
    Entry* cur = Lookup_EntryAddrFromHandle(node);
    Bounds src;
    Obj_DecodePackedFields(cur->packed, src);
    Vec3 delta = src.pos - destination.pos;
    if (previous != -1) {
        Entry* prev = Lookup_EntryAddrFromHandle(previous);
        if (kind == 0) {
            for (int i = 0; i < 10; ++i) {
                if (prev->links[i].node == node) {
                    *cost += prev->links[i].cost;
                    result = *cost * 0.5f + delta.Length();
                    Score<0>(prev, i, delta, result);
                    goto done;  // A direct link takes priority over fallback handles.
                }
            }
            for (int i = 0; i < 3; ++i) {
                if (prev->fallback[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).Length();
                    result = *cost * 0.5f + delta.Length();
                    Score<-1>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 1) {
            for (int i = 0; i < 6; ++i) {
                if (prev->type1[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    Vec3 step;
                    step.x = from.pos.x - src.pos.x;
                    step.y = from.pos.y - src.pos.y;
                    step.z = from.pos.z - src.pos.z;
                    float distance = step.LengthInPlace();
                    const float rise = step.y;
                    if (rise > maxRise)
                        *cost += rise * rise;
                    *cost += distance * 3.0f;
                    if (before != -1) {
                        Entry* old = Lookup_EntryAddrFromHandle(before);
                        Bounds earlier;
                        Obj_DecodePackedFields(old->packed, earlier);
                        Angles a, b;
                        a.FromVector(from.pos - earlier.pos);
                        b.FromVector(src.pos - from.pos);
                        if (!Math_AnglesWithinTolerance(a.Yaw(), b.Yaw(), 1.57079637f))
                            *cost += distance;
                    }
                    result = *cost * 0.5f + delta.Length();
                    Score<1>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 2) {
            for (int i = 0; i < 10; ++i) {
                if (prev->type2[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).Length() * 4.0f;
                    result = *cost * 0.5f + delta.Length();
                    Score<2>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 3) {
            for (int i = 0; i < 6; ++i) {
                if (prev->type3[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).Length() * 2.0f;
                    result = *cost * 0.5f + delta.Length();
                    Score<3>(prev, i, delta, result);
                    break;
                }
            }
        }
    }
done:
    return result;
}
}
