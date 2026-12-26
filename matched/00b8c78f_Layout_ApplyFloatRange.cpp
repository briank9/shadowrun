// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Moves the object of an entry to its place in the list and shows or hides it depending on whether it fits.
// NAME: XuiList_PlaceItem
struct XUIVec2 { float x; float y; };
struct XUIVec3 { float x; float y; float z; };

int __stdcall Xui_GetFloatPair(int h, float* px, float* py);
int __stdcall Xui_SetSize(int h, XUIVec3* size);
int __stdcall Handle_LookupAndSetSize(int h, float x, float y);
int __stdcall Xui_QueryValue7D2(int h);
int __stdcall Resource_InvokeChainInitOneField(int h, int a0);

struct Layout {
    int hObj;
    char pad_4[0xc];
    int f10;
    int f14;
    char pad_18[0x48];
    int orient;      // 0x60
    char pad_64[0x8];
    int count;       // 0x6c
    char pad_70[0x10];
    int f80;         // 0x80
    int f84;         // 0x84
    int f88;         // 0x88
    void GetItemRect(int i, XUIVec2* pos, XUIVec3* size);
    int ApplyFloatRange(int i, int h);
};

// FUNCTION: 00b8c78f
int Layout::ApplyFloatRange(int i, int h)
{
    XUIVec2 pos;
    XUIVec3 size;
    GetItemRect(i, &pos, &size);
    int hr = Xui_SetSize(h, &size);
    if (hr < 0)
        return hr;
    hr = Handle_LookupAndSetSize(h, pos.x, pos.y);
    if (hr < 0)
        return hr;
    float d;
    {
    float e;
    if (orient == 0 && f10 != 0) {
        Xui_GetFloatPair(hObj, &d, &e);
        int r = Xui_QueryValue7D2(h);
        if (size.y + pos.y > e && r != 0 && i != 0)
            Resource_InvokeChainInitOneField(h, 0);
        else if (size.y + pos.y <= e && r == 0 && i < f88 - f80)
            Resource_InvokeChainInitOneField(h, 1);
    } else if (orient == 1 && f14 != 0) {
        Xui_GetFloatPair(hObj, &e, &d);
        int r = Xui_QueryValue7D2(h);
        if (size.x + pos.x > e && r != 0 && i != 0)
            Resource_InvokeChainInitOneField(h, 0);
        else if (size.x + pos.x <= e && r == 0 && i < f88 - f80)
            Resource_InvokeChainInitOneField(h, 1);
    }
    }
    return 0;
}
