// STATUS: 51.0% missing push ebp; mov ebp, esp frame
// FLAGS: /O1 /Gy
extern "C" void __stdcall Resource_GetByHandle(int h, int* out);
extern "C" void __stdcall Slider_SetValueClamped(int v);
// FUNCTION: 00b77227
int __stdcall Prop_SetSliderValueTag2(int unused, int handle, int* variant) {
    Resource_GetByHandle(handle, &handle);
    if (handle != 0 && variant[0] == 2) {
        Slider_SetValueClamped(variant[1]);
        return 0;
    }
    return 0x80070057;
}
