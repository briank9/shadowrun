// STATUS: MATCH
// FUNCTION: 00ba5b9d
// FLAGS: /O1 /Gy /GS-
// DOES: [Rendering] Draws the outline of a prepared figure in a drawing context; "bad argument" without a context.
// NAME: XuiStrokeShape
struct Obj {
    int Draw(void* a2, float f3, void* a4);
};
int __stdcall Wrap_NullCheckSetDefaultsDraw(Obj* obj, void* a2, float f3, void* a4) {
    if (!obj) {
        return (int)0x80070057;
    }
    return obj->Draw(a2, f3, a4);
}
