// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Places the list of input suggestions below the text cursor and keeps it inside the window.
// NAME: XuiMultilineEdit_PlaceCandidates
struct RECT { long left, top, right, bottom; };
extern "C" __declspec(dllimport) int __stdcall GetClientRect(void* hWnd, RECT* rc);

struct V3 { float x, y, z; };
struct M44 { float m[16]; };

void* __stdcall Xui_GetHwnd(int h);                                   // 0xb85b7a
long __stdcall XuiElementGetParent(int h, int* parent);               // 0xb81065
long __stdcall XuiElementGetFullXForm(int h, M44* m);                 // 0xb811e9
long __stdcall XuiElementGetXForm(int h, M44* m);                     // 0xb811c1
long __stdcall XuiElementGetBounds(int h, float* w, float* hgt);      // 0xb9ae25
long __stdcall XuiElementSetPosition(int h, const V3* p);             // 0xb81239
V3* __stdcall D3DXVec3TransformCoord(V3* out, const V3* in, const M44* m);

struct TextEdit {
    int hObj;
    char p4[0x4c - 0x04];
    float lineHeight;       // 4c
    char p50[0x98 - 0x50];
    int caret;              // 98
    char p9c[0xf0 - 0x9c];
    int hPopup;             // f0

    int GetCharPos(int pos, int* outX, int* outY);
    void PlacePopup();
};

// FUNCTION: 00b9d2c9
void TextEdit::PlacePopup()
{
    if (hPopup == 0)
        return;
    void* hWnd = Xui_GetHwnd(hObj);
    if (hWnd == 0)
        return;
    RECT rc;
    GetClientRect(hWnd, &rc);
    int y;
    struct { int hParent; int e; } L;
    XuiElementGetParent(hPopup, &L.hParent);
    M44 mat;
    if (L.hParent)
        XuiElementGetFullXForm(L.hParent, &mat);
    else
        XuiElementGetFullXForm(hObj, &mat);
    struct { float w; V3 pos; float h; } F;
    F.pos.z = F.pos.y = F.pos.x = 0.0f;
    D3DXVec3TransformCoord(&F.pos, &F.pos, &mat);
    XuiElementGetBounds(hPopup, &F.w, &F.h);
    V3 v;
    {
        if (!GetCharPos(caret, &L.e, &y))
            return;
        v.x = (float)L.e;
        v.y = lineHeight + y;
        v.z = 0.0f;
    }
    if (L.hParent) {
        for (L.e = hObj; L.e != L.hParent; XuiElementGetParent(L.e, &L.e)) {
            M44 m2;
            XuiElementGetXForm(L.e, &m2);
            D3DXVec3TransformCoord(&v, &v, &m2);
        }
    }
    if ((int)(*(volatile float*)&F.pos.y + v.y + F.h) > rc.bottom)
        v.y = (float)rc.bottom - F.h - F.pos.y;
    if ((int)(*(volatile float*)&F.pos.x + v.x + F.w) > rc.right)
        v.x = (float)rc.right - F.w - F.pos.x;
    XuiElementSetPosition(hPopup, &v);
}
