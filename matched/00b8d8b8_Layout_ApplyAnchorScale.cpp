// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Fits a scene that serves as picture to the box of an image: takes over the size, centres or scales it.
// NAME: XuiImageSource_FitScene
struct XUIVec3 { float x; float y; float z; };

int __stdcall Xui_GetFloatPair(int h, float* px, float* py);
int __stdcall Handle_LookupAndSetSize(int h, float x, float y);
int __stdcall Xui_SetScale(int h, XUIVec3* v);
int __stdcall Xui_SetPosition(int h, XUIVec3* v);

struct Anchor {
    char pad_0[4];
    unsigned flags;     // 0x4
    char dirty;         // 0x8
    char pad_9[0x5c - 9];
    XUIVec3 scale;      // 0x5c
    XUIVec3 pos;        // 0x68
    char pad_74[0x84 - 0x74];
    int hObj;           // 0x84
    int ApplyAnchorScale(int h);
};

// FUNCTION: 00b8d8b8
int Anchor::ApplyAnchorScale(int h)
{
    if (dirty) {
        if (hObj) {
            float w, hh, pw, ph;
            Xui_GetFloatPair(h, &w, &hh);
            Xui_GetFloatPair(hObj, &pw, &ph);
            XUIVec3 off;
            off.x = 0.0f;
            off.y = 0.0f;
            off.z = 0.0f;
            XUIVec3 sc;
            sc.x = 1.0f;
            sc.y = 1.0f;
            sc.z = 1.0f;
            if (flags & 1) {
                Handle_LookupAndSetSize(h, pw, ph);
            } else if (flags & 2) {
                off.x = (w - pw) * 0.5;
                off.y = (hh - ph) * 0.5;
            } else if (flags & 4) {
                sc.x = w / pw;
                sc.y = hh / ph;
            } else if (flags & 8) {
                sc.x = sc.y = w / pw;
            }
            sc.x = scale.x * sc.x;
            sc.y = scale.y * sc.y;
            sc.z = scale.z;
            XUIVec3 p;
            p.x = pos.x + off.x;
            p.y = pos.y + off.y;
            p.z = pos.z + 0.0;
            Xui_SetScale(hObj, &sc);
            Xui_SetPosition(hObj, &p);
        }
        dirty = 0;
    }
    return 0;
}
