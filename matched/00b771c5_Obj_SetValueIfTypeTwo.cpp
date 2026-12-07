// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { char pad_0[0x10]; int field_10; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b771c5
HRESULT __stdcall Obj_SetValueIfTypeTwo(void* self, void* hObj, const XUIValue* pValue) {
    XuiResolveHandle(hObj, &hObj);
    if (hObj != 0 && pValue->type == 2) {
        ((Element*)hObj)->field_10 = pValue->value;
        return 0;
    }
    return 0x80070057;
}
