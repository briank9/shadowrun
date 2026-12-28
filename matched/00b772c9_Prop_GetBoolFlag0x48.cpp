// STATUS: MATCH
// FUNCTION: 00b772c9
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [UI] Property getter "Vertical" of a slider: returns it as a yes/no value.
// NAME: XuiSlider_GetPropVertical
struct Obj {
    unsigned char pad[0x48];
    int flags;
};
extern void __stdcall Resolve(Obj* in, Obj** out);
extern void __stdcall SetBool(void* dst, int val);
int __stdcall Prop_GetBoolFlag0x48(void* unused, Obj* obj, void* out) {
    Resolve(obj, &obj);
    SetBool(out, obj->flags & 1);
    return 0;
}
