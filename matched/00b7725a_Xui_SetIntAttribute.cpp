// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { char pad_0[0x1c]; int field_1c; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b7725a
HRESULT __stdcall Xui_SetIntAttribute(void* self, void* hObj, const XUIValue* pValue) {
    XuiResolveHandle(hObj, &hObj);
    if (hObj != 0 && pValue->type == 2) {
        ((Element*)hObj)->field_1c = pValue->value;
        return 0;
    }
    return 0x80070057;
}
