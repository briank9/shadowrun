// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Returns 1 when the last entry of a list can be seen completely, so that it cannot be scrolled further.
// NAME: XuiList_IsEndVisible
struct Rect2 { float x, y, z; };
struct Pair { float x, y; };

int __stdcall Class_GetPairOrFail(int h, float* lo, float* hi);

struct ScrollList {
    int h;
    int pad0[3];
    int f10;
    int f14;
    int pad1[0xf];
    float f54;
    int pad2[5];
    int f6c;
    int pad3[4];
    int f80;
    int pad4;
    int f88;
    int ComputeItem(int i, float* a, Rect2* b);
    int IsItemVisible();
};

// FUNCTION: 00b8cacb
int ScrollList::IsItemVisible()
{
    int r = 0;
    if (f10 == 0 && f14 == 0) {
        r = f80 + f6c >= f88;
    } else {
        int i = f88 - f80 - 1;
        if (i >= 0 && i < f6c) {
            Pair p; struct { Rect2 b; float a; } s;
            Class_GetPairOrFail(h, &p.x, &p.y);
            ComputeItem(i, &s.a, &s.b);
            if (s.b.y >= f54 && p.x + s.b.y <= p.y)
                r = 1;
        }
    }
    return r;
}
