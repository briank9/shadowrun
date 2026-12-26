// STATUS: MATCH
// DOES: [UI] If the argument is zero, returns 0; otherwise calls Accessor_GetNestedValue (00ba00d1) on the argument and returns its result.
// NAME: Xui_CallIf_Accessor_GetNestedValue
struct Unl4179Obj {
    int Method();
};

// FUNCTION: 00b86c42
int __stdcall Unl4179Fn(Unl4179Obj* p) {
    int r = 0;
    if (p != 0) {
        r = p->Method();
    }
    return r;
}
