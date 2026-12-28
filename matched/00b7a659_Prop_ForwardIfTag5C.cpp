// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Property setter "ImagePath" of an image: takes a text (type 5).
// NAME: XuiImage_SetPropImagePath
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { HRESULT Set(int v); };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);
// FUNCTION: 00b7a659
HRESULT __stdcall Prop_Set(void* self, void* hObj, const XUIValue* pValue) {
  HRESULT hr = XuiResolveHandle(hObj, &hObj);
  if (hr < 0) return hr;
  if (hObj && pValue->type == 5)
    return ((Element*)hObj)->Set(pValue->value);
  return 0x80070057;
}
