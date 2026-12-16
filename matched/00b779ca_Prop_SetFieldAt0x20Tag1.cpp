// STATUS: 19.3% same shape as 00b775c9: the handle is preloaded into ecx before the lea/push; original pushes [ebp+0xc] from memory | improved from 15.0% by flags /O1 /Gy (units.py: compilation-unit flags)
// FLAGS: /O1 /Gy
// FUNCTION: 00b779ca
int __stdcall Resource_GetByHandle(int h, int* out);
struct Rec { char pad_0[4]; unsigned f4; char pad_8[0x18]; int f20; };
int __stdcall Prop_SetFieldAt0x20Tag1(int a1, int h, int* p3) {
    int* ph = &h;
    int r = Resource_GetByHandle(*ph, ph);
    if (r < 0) return r;
    Rec* o = (Rec*)h;
    if (o == 0 || *p3 != 1) return 0x80070057;
    o->f20 = p3[1];
    o->f4 = o->f4 | 2;
    return 0;
}
