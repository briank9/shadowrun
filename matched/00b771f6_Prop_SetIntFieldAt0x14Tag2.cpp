// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
typedef long HRESULT;
struct XUIValue { int type; int value; };
struct Element { char pad_0[0x14]; int field_14; };
HRESULT __stdcall XuiResolveHandle(void* h, void** pObj);

// FUNCTION: 00b771f6
HRESULT __stdcall Prop_SetIntFieldAt0x14Tag2(void* self, void* hObj, const XUIValue* pValue) {
    XuiResolveHandle(hObj, &hObj);
    if (hObj != 0 && pValue->type == 2) {
        ((Element*)hObj)->field_14 = pValue->value;
        return 0;
    }
    return 0x80070057;
}
