// STATUS: 86.3% vtable slot loaded into eax (orig edx, after the pushes); global array uses a symbol not a literal disp
// DirectX::Rasterizer::vf33: thiscall(idx, val). If g_arr[idx] == val return 0; else store it and call the object's vtable slot 0x104 as (obj, idx, val) (stdcall).
typedef int (__stdcall* SetFn)(void* obj, int idx, int val);

extern int g_rasterArr[];        // DAT_012797e0

struct Rasterizer {
    int pad_0;
    void* field_04;
    int vf33(int idx, int val);
};

// FUNCTION: 00535540
int Rasterizer::vf33(int idx, int val) {
    if (g_rasterArr[idx] != val) {
        g_rasterArr[idx] = val;
        void* obj = field_04;
        void** vt = *(void***)obj;
        return ((SetFn)vt[0x104 / 4])(obj, idx, val);
    }
    return 0;
}
