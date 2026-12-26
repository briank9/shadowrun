// STATUS: MATCH 100.0% (66/66b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00b81c95
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Returns the range of a slider.
// NAME: XuiSliderGetRange
extern "C" int g_tag_b81c95;
struct Obj_b81c95 {
    void GetPairOut(int p2, int p3);
};
extern "C" Obj_b81c95* __stdcall Lookup_ResolveHandleToValue(int h, int tag);
long __stdcall Ctx_ValidateAndRegister(int h, int p2, int p3) {
    long hr;
    if (p2 == 0 || p3 == 0) {
        hr = 0x80070057;
    } else {
        Obj_b81c95* o = Lookup_ResolveHandleToValue(h, g_tag_b81c95);
        if (o == 0) {
            hr = 0x80300016;
        } else {
            o->GetPairOut(p2, p3);
            hr = 0;
        }
    }
    return hr;
}
