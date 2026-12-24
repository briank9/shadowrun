// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Works out where an image goes inside a menu element (keep, center, stretch or fit with aspect ratio, by flags) and builds the matching texture matrix.
// NOTE: noalias on Xui_GetFloatPair: the original compiler could see that it only writes the two floats
struct D3DXMATRIX { float m[4][4]; };

D3DXMATRIX* __stdcall D3DXMatrixScaling(D3DXMATRIX* out, float sx, float sy, float sz);
D3DXMATRIX* __stdcall D3DXMatrixTranslation(D3DXMATRIX* out, float x, float y, float z);
D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);

struct Texture;
struct V3 { float x, y, z; };
__declspec(noalias) int __stdcall Xui_GetFloatPair(int h, float* px, float* py);
int __stdcall Call_SetParamIfPresent(Texture* p, unsigned* a, unsigned* b);
int __stdcall Handle_LookupAndSetSize(int h, float w, float hh);

static __forceinline float Div(float a, float b) { return a / b; }
static __forceinline float Max(float a, float b) { return a > b ? a : b; }
static __forceinline float Min(float a, float b) { return a < b ? a : b; }
static __forceinline float Min2(float a, float b) { return a > b ? b : a; }

// FUNCTION: 00b8d332
void __stdcall Layout_ComputeFitRect(int hObj, unsigned flags, Texture* tex, float* rc, D3DXMATRIX* out)
{
    float w, h;
    unsigned tw, th;
    D3DXMATRIX mB, m1, mInv, m4, mS, m2, m3, mA, mT;
    Xui_GetFloatPair(hObj, &w, &h);
    Call_SetParamIfPresent(tex, &tw, &th);
    float fth = (float)th;
    float ftw = (float)tw;
    float oh = h;
    float ow = w;
    V3 t; t.x = 0.0f; t.y = 0.0f;
    V3 sc; sc.x = 1.0f; sc.y = 1.0f;
    if (flags & 1) {
        rc[0] = rc[1] = 0.0f;
        rc[2] = ftw;
        rc[3] = fth;
        Handle_LookupAndSetSize(hObj, ftw, fth);
    } else if (flags & 2) {
        float x = w * 0.5 - ftw * 0.5;
        rc[0] = x;
        float y = h * 0.5 - fth * 0.5;
        rc[1] = y;
        float r = x + ftw;
        rc[2] = r;
        float b = y + fth;
        rc[3] = b;
        t.x = -x / ftw;
        t.y = -y / fth;
        rc[0] = Max(0.0f, x);
        rc[1] = Max(0.0f, y);
        rc[2] = Min(r, w);
        rc[3] = Min(b, h);
        goto done;
    } else if (flags & 4) {
        rc[0] = rc[1] = 0.0f;
        rc[2] = w;
        rc[3] = h;
        sc.x = ftw / w;
        sc.y = fth / h;
        float dx = (w - ftw) * 0.5;
        t.x = -dx / ftw;
        float dy = (h - fth) * 0.5;
        t.y = -dy / fth;
    } else if ((flags & 0x18) == 0) {
        rc[0] = rc[1] = 0.0f;
        rc[2] = Min2(ftw, w);
        rc[3] = Min2(fth, h);
    } else {
        rc[0] = rc[1] = 0.0f;
        if (Div(ftw, fth) > Div(w, h)) {
            float k = w / ftw;
            h = k * fth;
            if (flags & 0x10)
                rc[1] = (oh - h) * 0.5;
            sc.x = sc.y = ftw / w;
        } else {
            float k = h / fth;
            w = k * ftw;
            if (flags & 0x10)
                rc[0] = (ow - w) * 0.5;
            sc.x = sc.y = fth / h;
        }
        rc[2] = w + rc[0];
        rc[3] = h + rc[1];
        if ((flags & 0x10) == 0x10) {
            float dx = (ow - w) * 0.5;
            t.x = -dx / w;
            float dy = (oh - h) * 0.5;
            t.y = -dy / h;
            D3DXMatrixScaling(&m1, sc.y, sc.y, 1.0f);
            D3DXMatrixScaling(&m2, 1.0f / ftw, 1.0f / fth, 1.0f);
            D3DXMatrixMultiply(&m3, &m1, &m2);
            D3DXMatrixTranslation(&m4, t.x, t.y, 0.0f);
            D3DXMatrixMultiply(out, &m3, &m4);
            return;
        }
        float dx = (w - ftw) * 0.5;
        t.x = -dx / ftw;
        float dy = (h - fth) * 0.5;
        t.y = -dy / fth;
    }
done:
    D3DXMatrixScaling(&mS, sc.x, sc.y, 1.0f);
    D3DXMatrixTranslation(&mT, -w * 0.5, -h * 0.5, 0.0f);
    D3DXMatrixMultiply(&mA, &mT, &mS);
    D3DXMatrixTranslation(&mT, w * 0.5, h * 0.5, 0.0f);
    D3DXMatrixMultiply(&mA, &mA, &mT);
    D3DXMatrixScaling(&mInv, 1.0f / ftw, 1.0f / fth, 1.0f);
    D3DXMatrixMultiply(&mB, &mA, &mInv);
    D3DXMatrixTranslation(&mT, t.x, t.y, 0.0f);
    D3DXMatrixMultiply(out, &mB, &mT);
}
