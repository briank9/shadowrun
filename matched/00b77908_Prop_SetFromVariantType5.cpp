// FUNCTION: 00b77908
// NAME: Prop_SetFromVariantType5
// SIZE: 62
// COMPILER: RTM
// FLAGS: /O1 /Gy /Oy-

struct Prop_00b77908 {
    int f0;
    unsigned int flags;
    int str;
};

struct Var_00b77908 {
    int type;
    int val;
};

extern int __stdcall Resource_GetByHandle(Prop_00b77908* handle, Prop_00b77908** out);
extern int __stdcall WStr_AssignAlloc(int* dst, int src);

int __stdcall Prop_SetFromVariantType5(unsigned int p1, Prop_00b77908* prop, Var_00b77908* var) {
    (void)p1;
    int hr = Resource_GetByHandle(prop, &prop);
    if (hr >= 0) {
        if (!prop || var->type != 5) {
            hr = (int)0x80070057;
        } else {
            int val = var->val;
            prop->flags |= 1;
            hr = WStr_AssignAlloc(&prop->str, val);
        }
    }
    return hr;
}
