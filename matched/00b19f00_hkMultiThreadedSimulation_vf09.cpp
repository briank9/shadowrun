// STATUS: 33.7% exact 172B instruction match, pure register swap (edx/esi/eax/ebp)
// FLAGS: /O2 /Gy /EHsc /GS-
struct Vec4 {
    float x, y, z, w;
};
struct Elem {
    float f00;
    int i04;
    int i08;
    float f0c;
    int i10;
    int i14;
    int id;
    int pad1c;
    Vec4 v20;
    Vec4 v30;
};
struct Arg {
    char pad0[0xc];
    int id;
};
struct Sim {
    char pad0[0x30];
    Elem* items;
    int count;
    void __thiscall vf09(Arg* a);
};
// FUNCTION: 00b19f00
void __thiscall Sim::vf09(Arg* a) {
    int i = count - 1;
    if (i >= 0) {
        do {
            if (items[i].id == a->id) {
                count--;
                Elem& dst = items[i];
                const Elem& src = items[count];
                dst.f00 = src.f00;
                dst.i04 = src.i04;
                dst.i08 = src.i08;
                dst.f0c = src.f0c;
                dst.i10 = src.i10;
                dst.i14 = src.i14;
                dst.id = src.id;
                dst.v20.x = src.v20.x;
                dst.v20.y = src.v20.y;
                dst.v20.z = src.v20.z;
                dst.v20.w = src.v20.w;
                dst.v30.x = src.v30.x;
                dst.v30.y = src.v30.y;
                dst.v30.z = src.v30.z;
                dst.v30.w = src.v30.w;
            }
            i--;
        } while (i >= 0);
    }
}
