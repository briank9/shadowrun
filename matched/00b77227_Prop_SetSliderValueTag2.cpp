// STATUS: MATCH twin of 00b7712c
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "Value" of a slider: takes a whole number (type 2) and keeps it in the range.
// NAME: XuiSlider_SetPropValue
// FUNCTION: 00b77227
int __stdcall Resource_GetByHandle(int h, int* out);
struct Res7712 { void FwdTypeTwo(int v); };

int __stdcall Prop_SetSliderValueTag2(int param_1, int param_2, int* param_3) {
    int ret;
    Resource_GetByHandle(param_2, &param_2);
    int h = param_2;
    if (h == 0 || *param_3 != 2) {
        ret = 0x80070057;
    } else {
        ((Res7712*)h)->FwdTypeTwo(param_3[1]);
        ret = 0;
    }
    return ret;
}
