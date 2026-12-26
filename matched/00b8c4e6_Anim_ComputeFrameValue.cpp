// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Computes size and place of an entry of a list for its six kinds of order (row, column, grid, ...), with the larger chosen entry.
// NAME: XuiList_GetItemRect
#include <math.h>
static __forceinline float Floorf(float x) { volatile float r = (float)floor((double)x); return r; }
template<class T> __forceinline T Max(T a, T b) { return a > b ? a : b; }
struct XUIVec2 { float x; float y; };
struct XUIVec3 { float x; float y; float z; };

struct Layout {
    int hObj;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    char pad_18[0x8];
    float f20;
    float f24;
    float f28;
    float f2c;
    char pad_30[0x8];
    float f38;
    float f3c;
    float f40;
    float f44;
    char pad_48[0x8];
    XUIVec3 pos;     // 0x50
    char pad_5c[0x4];
    int orient;      // 0x60
    char pad_64[0x8];
    int count;       // 0x6c
    char pad_70[0x4];
    int f74;
    int f78;
    int f7c;
    int f80;         // 0x80
    int f84;         // 0x84
    void GetItemRect(int i, XUIVec2* size, XUIVec3* p);
};

// FUNCTION: 00b8c4e6
void Layout::GetItemRect(int i, XUIVec2* size, XUIVec3* p)
{
    int idx = f74;
    if ((f14 != 0 || f10 != 0) && idx == -1 && f84 >= 0 && f80 >= 0) {
        idx = f84 - f80;
        if (idx < 0 || idx >= count)
            idx = -1;
    }
    switch (orient) {
    case 0: {
        *p = pos;
        const float& height = f24;
        if (i > idx && idx >= 0 && (fc != 0 || f8 != 0))
            p->y += (height + f40) * (i - 1) + (f38 + f40);
        else
            p->y += (f40 + height) * i;
        if (i == idx && (fc != 0 || f8 != 0)) {
            p->x = Floorf(pos.x - (f3c - f28) * 0.5 + 0.5);
            size->x = f3c;
            size->y = f38;
        } else {
            size->x = f28;
            size->y = height;
        }
        break;
    }
    case 1:
        *p = pos;
        if (i > idx && idx >= 0 && (fc != 0 || f8 != 0))
            p->x += (f20 + f44) * (i - 1) + (f3c + f44);
        else
            p->x += (f44 + f20) * i;
        if (i == idx && (fc != 0 || f8 != 0)) {
            p->y = Floorf(pos.y - (f38 - f2c) * 0.5 + 0.5);
            size->x = f3c;
            size->y = f38;
        } else {
            size->x = f20;
            size->y = f2c;
        }
        break;
    case 2:
        *p = pos;
        size->x = f28;
        size->y = f2c;
        break;
    case 3:
        *p = pos;
        size->x = f28;
        size->y = f2c;
        break;
    case 4: {
        int a = Max(0, i % f7c);
        p->x = (i % f7c) * f20 + pos.x + f44 * a;
        p->y = (i / f7c) * f24 + pos.y + f40 * (i / f7c < 0 ? 0 : i / f7c);
        p->z = pos.z;
        size->x = f20;
        size->y = f24;
        break;
    }
    case 5: {
        int a = Max(0, i / f78);
        p->x = (i / f78) * f20 + pos.x + f44 * a;
        p->y = (i % f78) * f24 + pos.y + f40 * (i % f78 < 0 ? 0 : i % f78);
        p->z = pos.z;
        size->x = f20;
        size->y = f24;
        break;
    }
    default:
        return;
    }
}
