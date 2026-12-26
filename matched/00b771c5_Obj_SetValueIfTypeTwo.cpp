// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets a property of a menu object: resolves the handle of the object and, when the value has the kind 2 (whole number), stores it at +0x10; otherwise returns the error "bad argument"; its address is used by PropTable_InitDescriptors.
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
