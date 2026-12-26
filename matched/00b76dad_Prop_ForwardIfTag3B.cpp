// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets a property of a menu object: resolves the handle of the object and, when the value has the kind 3 (unsigned number), passes it to Obj_ValidateFlagTransition (00b73e1d) for the part at +0x04; otherwise returns the error "bad argument"; its address is used by XuiProps_InitTextClassTable.
// Prop_ForwardIfTag5: XUI property setter: resolve the element handle (in place); with a type-3 value forward its
// payload to the member at +4, otherwise E_INVALIDARG.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Member { HRESULT Set(int v); };
struct Element { int pad_0; Member m_4; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b76dad
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  HRESULT hr = XuiResolveHandle(hObj, &hObj);
  if (hr < 0) return hr;
  if (hObj && pValue->type == 3)
    return ((Element*)hObj)->m_4.Set(pValue->value);
  return 0x80070057;
}
