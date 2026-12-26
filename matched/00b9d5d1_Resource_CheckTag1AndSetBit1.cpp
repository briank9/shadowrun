// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets a property of a menu object: resolves the handle of the object and, when the value has the kind 1 (yes or no), passes it to Flags_SetBit1AndRefresh (00b9d03d); otherwise returns the error "bad argument"; its address is used by Ui_EditControlAttributeTable.
// Prop_SetCursorTag3: XUI property setter: resolve the element handle (in place), require a type-1 value, forward
// its payload to the element's setter.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { HRESULT SetValue(int v); };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b9d5d1
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  HRESULT hr = XuiResolveHandle(hObj, &hObj);
  if (hr < 0) return hr;
  if (pValue->type != 1) return 0x80070057;
  return ((Element*)hObj)->SetValue(pValue->value);
}
