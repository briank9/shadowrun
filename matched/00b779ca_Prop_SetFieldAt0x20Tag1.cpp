// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Property setter "NoCenter" of a nine-grid image: takes a yes/no value (type 1) and marks the object as changed.
// NAME: XuiNineGrid_SetPropNoCenter
// FUNCTION: 00b779ca
int __stdcall Resource_GetByHandle(int h, int* out);
struct Rec { char pad_0[4]; unsigned f4; char pad_8[0x18]; int f20; };
int __stdcall Prop_SetFieldAt0x20Tag1(int a1, int h, int* p3) {
    int* ph = &h;
    int r = Resource_GetByHandle(*ph, ph);
    if (r < 0) return r;
    Rec* o = (Rec*)h;
    if (o == 0 || *p3 != 1) return 0x80070057;
    { int& q = o->f20; q = p3[1]; }
    o->f4 = o->f4 | 2;
    return 0;
}
