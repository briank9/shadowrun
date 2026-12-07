// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// Prop_SetIntFieldAt8Tag2: XUI property setter: resolve the element handle (in place); with a type-2 value store
// its payload at +8 (S_OK), otherwise E_INVALIDARG.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { int pad_0[2]; int m_8; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b770ca
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  XuiResolveHandle(hObj, &hObj);
  if (hObj && pValue->type == 2) {
    ((Element*)hObj)->m_8 = pValue->value;
    return 0;
  }
  return 0x80070057;
}
