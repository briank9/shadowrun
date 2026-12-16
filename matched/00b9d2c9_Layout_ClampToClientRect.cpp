// STATUS: 98.8% only the x87 fadd operand order pos/v in the two clamp tests differs (canonicalised; forms, refs, Fi, temps all same)
// FLAGS: /O1 /Oy- /Gy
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
    int hParent;
    XuiElementGetParent(hPopup, &hParent);
    M44 mat;
    if (hParent)
        XuiElementGetFullXForm(hParent, &mat);
    else
        XuiElementGetFullXForm(hObj, &mat);
    V3 pos;
    pos.z = pos.y = pos.x = 0.0f;
    D3DXVec3TransformCoord(&pos, &pos, &mat);
    float w, h;
    XuiElementGetBounds(hPopup, &w, &h);
    V3 v;
    {
        int x;
        if (!GetCharPos(caret, &x, &y))
            return;
        v.x = (float)x;
        v.y = lineHeight + y;
        v.z = 0.0f;
    }
    if (hParent) {
        for (int e = hObj; e != hParent; XuiElementGetParent(e, &e)) {
            M44 m2;
            XuiElementGetXForm(e, &m2);
            D3DXVec3TransformCoord(&v, &v, &m2);
        }
    }
    if ((int)(v.y + pos.y + h) > rc.bottom)
        v.y = (float)rc.bottom - h - pos.y;
    if ((int)(v.x + pos.x + w) > rc.right)
        v.x = (float)rc.right - w - pos.x;
    XuiElementSetPosition(hPopup, &v);
}
