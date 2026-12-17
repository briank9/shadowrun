// STATUS: 67.9% partial (clone of matched sister, similar.py)
// FLAGS: /O1 /Gy /Oy-
// Prop_ForwardIfTag5: XUI property setter: resolve the element handle (in place); with a type-5 value forward its
// payload to the member at +4, otherwise E_INVALIDARG.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Member { HRESULT Set(int v); };
struct Element { int pad_0; Member m_4; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b7a659
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  HRESULT hr = XuiResolveHandle(hObj, &hObj);
  if (hr < 0) return hr;
  if (hObj && pValue->type == 5)
    return ((Element*)hObj)->m_4.Set(pValue->value);
  return 0x80070057;
}
