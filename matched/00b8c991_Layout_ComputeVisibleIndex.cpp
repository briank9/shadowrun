// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Counts how many entries of a list fit into its box, at least 1 when there are any.
// NAME: XuiList_CountVisible
struct XUIVec2 { float x; float y; };
struct XUIVec3 { float x; float y; float z; };

int __stdcall Xui_GetFloatPair(int h, float* px, float* py);

struct Layout {
    int hObj;
    char pad_4[0xc];
    int f10;
    int f14;
    char pad_18[0x48];
    int orient;      // 0x60
    char pad_64[0x8];
    int count;       // 0x6c
    char pad_70[0x18];
    int f88;         // 0x88
    void GetItemRect(int i, XUIVec2* pos, XUIVec3* size);
    int ComputeVisibleIndex();
};

// FUNCTION: 00b8c991
int Layout::ComputeVisibleIndex()
{
    if (f10 == 0 && f14 == 0)
        return f88 < count ? f88 : count;
    float w, h;
    Xui_GetFloatPair(hObj, &w, &h);
    int cnt = count;
    int i;
    for (i = cnt - 1; i >= 0; i--) {
        XUIVec2 pos; XUIVec3 size;
        GetItemRect(i, &pos, &size);
        if ((orient == 0 && size.y + pos.y <= h) || (orient == 1 && size.x + pos.x <= w)) {
            int r = i + 1;
            if (r != 0)
                return r;
            break;
        }
    }
    int n = f88 < cnt ? f88 : cnt;
    if (n > 1)
        return 1;
    return f88 < cnt ? f88 : cnt;
}
