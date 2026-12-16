// STATUS: 19.3% frame and logic match; ours preloads the handle into ecx before the lea/push, original pushes [ebp+0xc] from memory and the fail block layout differs | improved from 15.0% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// FUNCTION: 00b775c9
int __stdcall Resource_GetByHandle(int h, int* out);
struct Rec { char pad_0[8]; int v8; unsigned char f0c; };
int __stdcall Prop_SetValueAndFlagTag3(int a1, int h, int* p3) {
    int r = Resource_GetByHandle(h, &h);
    if (r < 0) return r;
    Rec* o = (Rec*)h;
    if (o == 0 || *p3 != 3) return 0x80070057;
    o->v8 = p3[1];
    o->f0c = 1;
    return 0;
}
