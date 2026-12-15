// STATUS: 24.5% Angle vector loads, step costs and subsequent instruction offsets differ.
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& v) const {
        return Vec3(x - v.x, y - v.y, z - v.z);
    }
    float length() const {
        const double height = y;
        return sqrtf(x*x + height*height + z*z);
    }
};

struct Bounds {
    int data[5];
    Vec3 pos;
    Bounds();
};

struct Angles {
    float pitch, yaw, distance;
    Angles& FromVector(const Vec3&);
};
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
            Vec3 start = heading;
            const Vec3 offset = start - delta;
            Angles angles;
            angles.FromVector(offset);
            if (type == -1 || offset.length() < 30.0f) {
                Sector sector = { 0 };
                float angle = angles.yaw;
                sector.MapToSectorIndex(angle);
                Direction dir = { 1 };
                angle = angles.pitch;
                dir.quantize(angle);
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

// FUNCTION: 006048d0
float AIMap_NodePath::vf02(unsigned node, unsigned previous, unsigned before, float* cost, int kind) {
    float result = 0.0f;
    Entry* cur = Lookup_EntryAddrFromHandle(node);
    Bounds src;
    Obj_DecodePackedFields(cur->packed, src);
    Vec3 delta;
    delta.x = src.pos.x - destination.pos.x;
    delta.y = src.pos.y - destination.pos.y;
    delta.z = src.pos.z - destination.pos.z;
    if (previous != -1) {
        Entry* prev = Lookup_EntryAddrFromHandle(previous);
        if (kind == 0) {
            for (int i = 0; i < 10; ++i) {
                if (prev->links[i].node == node) {
                    *cost += prev->links[i].cost;
                    result = *cost * 0.5f + delta.length();
                    Score<0>(prev, i, delta, result);
                    goto done;  // A direct link takes priority over fallback handles.
                }
            }
            for (int i = 0; i < 3; ++i) {
                if (prev->fallback[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).length();
                    result = *cost * 0.5f + delta.length();
                    Score<-1>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 1) {
            for (int i = 0; i < 6; ++i) {
                if (prev->type1[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    Vec3 step = from.pos - src.pos;
                    float distance = step.length();
                    if (step.y > maxRise)
                        *cost += step.y * step.y;
                    *cost += distance * 3.0f;
                    if (before != -1) {
                        Entry* old = Lookup_EntryAddrFromHandle(before);
                        Bounds earlier;
                        Obj_DecodePackedFields(old->packed, earlier);
                        Angles a, b;
                        a.FromVector(from.pos - earlier.pos);
                        b.FromVector(src.pos - from.pos);
                        if (!Math_AnglesWithinTolerance(a.yaw, b.yaw, 1.57079637f))
                            *cost += distance;
                    }
                    result = *cost * 0.5f + delta.length();
                    Score<1>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 2) {
            for (int i = 0; i < 10; ++i) {
                if (prev->type2[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).length() * 4.0f;
                    result = *cost * 0.5f + delta.length();
                    Score<2>(prev, i, delta, result);
                    break;
                }
            }
        } else if (kind == 3) {
            for (int i = 0; i < 6; ++i) {
                if (prev->type3[i] == node) {
                    Bounds from;
                    Obj_DecodePackedFields(prev->packed, from);
                    *cost += (from.pos - src.pos).length() * 2.0f;
                    result = *cost * 0.5f + delta.length();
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
