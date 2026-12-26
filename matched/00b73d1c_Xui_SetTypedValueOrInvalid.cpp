// STATUS: MATCH
// FLAGS: /O1 /Gy
// STATUS: MATCH
// DOES: [UI] Menu property setter: takes a whole number (type 3), stores it in the element and tells it.
// NAME: XuiElement_SetPropNumber_00b73d1c
// 52-byte typed setter; tag 3 resolves handle and stores field, else invalid-arg HRESULT.
typedef unsigned int undefined4;
int __stdcall Handle_ResolveOrZero(undefined4 h);
struct Forward_Target { void Forward00b89b2f(); };

// FUNCTION: 00b73d1c
undefined4 __stdcall Xui_SetTypedValueOrInvalid(undefined4 p1, undefined4 h, int* v) {
  undefined4 r;
  if (v[0] != 3) {
    r = 0x80070057;
  } else {
    Forward_Target* obj = (Forward_Target*)Handle_ResolveOrZero(h);
    if (obj != 0) {
      ((int*)obj)[0x39] = v[1];
      obj->Forward00b89b2f();
    }
    r = 0;
  }
  return r;
}
