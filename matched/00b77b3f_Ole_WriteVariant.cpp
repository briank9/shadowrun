// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Writes a property of a menu object by its description: with its own function, or into the field by type; refuses read-only ones and wrong types.
// NAME: XuiObject_SetPropertyByDef
// XUI property setter: write an XUIOBJPROPERTYVALUE-style variant into an object field described by a property def.
struct D3DXVECTOR3 {
  float x, y, z;
  D3DXVECTOR3() {}
  D3DXVECTOR3(float fx, float fy, float fz) { x = fx; y = fy; z = fz; }
};
struct D3DXQUATERNION { float x, y, z, w; };
struct VEC3 { float x, y, z; };

struct XUIPROPVALUE {
  int type;
  union {
    int bVal;
    int nVal;
    unsigned uVal;
    float fVal;
    const wchar_t* szVal;
    unsigned colVal;
    VEC3 vecVal;
    D3DXQUATERNION quatVal;
  };
};

typedef long (__stdcall* PFN_SETPROP)(void* hObj, int nIndex, XUIPROPVALUE* pVal);

struct XUIPROPDEF {
  unsigned dwFlags;      // +0x00
  const wchar_t* szName; // +0x04
  unsigned dwOffset;     // +0x08
  unsigned dwExtra;      // +0x0c  bit mask for BOOL properties
  int pad_10;
  int dwType;            // +0x14
  int pad_18[3];
  PFN_SETPROP pfnSet;    // +0x24
};

long __stdcall WStr_AssignAlloc(void* dst, const wchar_t* value);   // 0x00b75bf5

// FUNCTION: 00b77b3f
long __stdcall Ole_WriteVariant(void* pObj, void* hObj, const XUIPROPDEF* pDef, int nIndex, XUIPROPVALUE* pVal)
{
  if (pObj == 0 || pDef == 0 || pVal == 0)
    return 0x80070057;
  char* p = (char*)pObj + pDef->dwOffset;
  if (pDef->pfnSet != 0)
    return pDef->pfnSet(hObj, nIndex, pVal);
  if (pDef->dwFlags & 1)
    return 0x80300001;
  if (pVal->type != pDef->dwType)
    return 0x80300008;
  switch (pDef->dwType) {
  case 1:
    if (pDef->dwExtra) {
      if (pVal->bVal)
        *(unsigned*)p |= pDef->dwExtra;
      else
        *(unsigned*)p &= ~pDef->dwExtra;
      break;
    }
  case 2:
  case 3:
  case 6:
    *(int*)p = pVal->nVal;
    break;
  case 4:
    *(float*)p = pVal->fVal;
    break;
  case 5:
    return WStr_AssignAlloc(p, pVal->szVal);
  case 7:
    *(D3DXVECTOR3*)p = D3DXVECTOR3(pVal->vecVal.x, pVal->vecVal.y, pVal->vecVal.z);
    break;
  case 8:
    *(D3DXQUATERNION*)p = pVal->quatVal;
    break;
  default:
    return 0x80300001;
  }
  return 0;
}
