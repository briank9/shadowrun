// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets a property of a menu object: resolves the handle of the object and, when the value has the kind 2 (whole number), stores it at +0x0c; otherwise returns the error "bad argument"; its address is used by ParamDesc_GetRangeTable.
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { char pad_0[0xc]; int field_c; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b770fb
HRESULT __stdcall Prop_SetIntFieldAt0xCTag2(void* self, void* hObj, const XUIValue* pValue) {
    XuiResolveHandle(hObj, &hObj);
    if (hObj != 0 && pValue->type == 2) {
        ((Element*)hObj)->field_c = pValue->value;
        return 0;
    }
    return 0x80070057;
}
