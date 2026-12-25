// STATUS: MATCH
// NAME: XuiObject_SetPosition
// DOES: [Menus] Sets the position of a menu object from three numbers.
void __stdcall Xui_SetPropertyChecked(int a, void* p);
struct Triple { float x, y, z; };
// FUNCTION: 00431090
void __stdcall Wrap_PushTripleParam(int a, float b, float c, float d) {
    Triple t;
    t.x = b; t.y = c; t.z = d;
    Xui_SetPropertyChecked(a, &t);
}
