// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Mixes two property values (number, colour, vector or rotation) for an animation.
// NAME: XuiValue_Lerp
// XUI animation: interpolate a property value (int/float/color/vector/quaternion) between two keyframes.
typedef unsigned long DWORD;
typedef unsigned char UCHAR;
typedef float FLOAT;
typedef int BOOL;

struct D3DXVECTOR3 { float x, y, z; };
struct D3DXQUATERNION { float x, y, z, w; };
struct D3DXCOLOR {
  FLOAT r, g, b, a;
  __forceinline D3DXCOLOR() {}
  __forceinline D3DXCOLOR(DWORD dw) {
    const FLOAT f = 1.0f / 255.0f;
    r = f * (FLOAT)(UCHAR)(dw >> 16);
    g = f * (FLOAT)(UCHAR)(dw >> 8);
    b = f * (FLOAT)(UCHAR)(dw >> 0);
    a = f * (FLOAT)(UCHAR)(dw >> 24);
  }
  __forceinline operator DWORD() const {
    DWORD dwR = r >= 1.0f ? 0xff : r <= 0.0f ? 0x00 : (DWORD)(r * 255.0f + 0.5f);
    DWORD dwG = g >= 1.0f ? 0xff : g <= 0.0f ? 0x00 : (DWORD)(g * 255.0f + 0.5f);
    DWORD dwB = b >= 1.0f ? 0xff : b <= 0.0f ? 0x00 : (DWORD)(b * 255.0f + 0.5f);
    DWORD dwA = a >= 1.0f ? 0xff : a <= 0.0f ? 0x00 : (DWORD)(a * 255.0f + 0.5f);
    return (dwA << 24) | (dwR << 16) | (dwG << 8) | dwB;
  }
};
__forceinline D3DXCOLOR* D3DXColorLerp(D3DXCOLOR* pOut, const D3DXCOLOR* pC1, const D3DXCOLOR* pC2, FLOAT s) {
  pOut->r = pC1->r + s * (pC2->r - pC1->r);
  pOut->g = pC1->g + s * (pC2->g - pC1->g);
  pOut->b = pC1->b + s * (pC2->b - pC1->b);
  pOut->a = pC1->a + s * (pC2->a - pC1->a);
  return pOut;
}
__forceinline D3DXVECTOR3* D3DXVec3Lerp(D3DXVECTOR3* pOut, const D3DXVECTOR3* pV1, const D3DXVECTOR3* pV2, FLOAT s) {
  pOut->x = pV1->x + s * (pV2->x - pV1->x);
  pOut->y = pV1->y + s * (pV2->y - pV1->y);
  pOut->z = pV1->z + s * (pV2->z - pV1->z);
  return pOut;
}
D3DXQUATERNION* __stdcall D3DXQuaternionSlerp(D3DXQUATERNION* pOut, const D3DXQUATERNION* pQ1, const D3DXQUATERNION* pQ2, FLOAT t);

struct XUIElementPropVal {
  int type;
  union { int nVal; float fVal; DWORD colorVal; D3DXVECTOR3 vecVal; D3DXQUATERNION quatVal; };
};
void __stdcall PropVal_SetInt(XUIElementPropVal* p, int v);                       // 0xb85d00
void __stdcall PropVal_SetFloat(XUIElementPropVal* p, float v);                   // 0xb85d38
void __stdcall PropVal_SetColor(XUIElementPropVal* p, DWORD v);                   // 0xb85d54
void __stdcall PropVal_SetVector(XUIElementPropVal* p, const D3DXVECTOR3* v);     // 0xb85e16
void __stdcall PropVal_SetQuat(XUIElementPropVal* p, const D3DXQUATERNION* v);    // 0xb86233

// FUNCTION: 00b7e201
static __declspec(noinline) BOOL __stdcall LerpValue(const XUIElementPropVal* from, const XUIElementPropVal* to, XUIElementPropVal* out, float t)
{
  switch (from->type) {
  case 2:
    PropVal_SetInt(out, (int)((to->nVal - from->nVal) * t + from->nVal));
    break;
  case 4: {
    float f = (to->fVal - from->fVal) * t + from->fVal;
    PropVal_SetFloat(out, f);
    break;
  }
  case 6: {
    D3DXCOLOR c1(from->colorVal);
    D3DXCOLOR c2(to->colorVal);
    D3DXCOLOR c;
    D3DXColorLerp(&c, &c1, &c2, t);
    PropVal_SetColor(out, (DWORD)c);
    break;
  }
  case 7: {
    D3DXVECTOR3 v;
    D3DXVec3Lerp(&v, &from->vecVal, &to->vecVal, t);
    PropVal_SetVector(out, &v);
    break;
  }
  case 8: {
    D3DXQUATERNION q;
    D3DXQuaternionSlerp(&q, &from->quatVal, &to->quatVal, t);
    PropVal_SetQuat(out, &q);
    break;
  }
  default:
    return 0;
  }
  return 1;
}

int Caller(const XUIElementPropVal* a, const XUIElementPropVal* b, XUIElementPropVal* o, float t) {
  return LerpValue(a, b, o, t);
}
