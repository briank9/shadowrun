// STATUS: MATCH
// FUNCTION: 00a47d90
// FLAGS: /O2 /Gy /EHsc
// DOES: [Animation] Copies the positions of all bones with a locked position from one pose to another.
// NAME: Skeleton_CopyLockedTranslations_00a47d90
struct Item {
    int pad;
    unsigned char flag;
};

struct Obj {
    int pad[3];
    Item** items; // 0xc
    int count;    // 0x10
};

struct Vec4 {
    float x, y, z, w;
    __forceinline Vec4& operator=(const Vec4& o) {
        x = o.x;
        y = o.y;
        z = o.z;
        w = o.w;
        return *this;
    }
};

struct Transform48 {
    Vec4 pos;
    float rest[8];
};

void __cdecl Havok_CopyTransforms(Obj* obj, const Transform48* src, Transform48* dst)
{
    int count = obj->count;
    for (int i = 0; i < count; i++) {
        if (obj->items[i]->flag) {
            dst[i].pos = src[i].pos;
        }
    }
}
