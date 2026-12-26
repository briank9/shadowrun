// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets a property of a menu object: resolves the handle of the object and, when the value has the kind 3 (unsigned number), passes it to Obj_SetCursorAndClearEntry (00b94616); otherwise returns the error "bad argument"; its address is used by Ctrl_RegisterEditStyleTable.
// Prop_SetCursorTag3: XUI property setter: resolve the element handle (in place), require a type-3 value, forward
// its payload to the element's setter.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { HRESULT SetValue(int v); };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b7741c
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  HRESULT hr = XuiResolveHandle(hObj, &hObj);
  if (hr < 0) return hr;
  if (pValue->type != 3) return 0x80070057;
  return ((Element*)hObj)->SetValue(pValue->value);
}
