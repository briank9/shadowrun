// FLAGS: /O1 /Gy
// STATUS: MATCH
// FUNCTION: 00baf1f8
int __stdcall WB_LoadHandle(int v, int* out);
struct Src {
    int pad_0;
    int v;
};
struct Holder {
    int h;
    int f4;
    Holder* Obj_LoadHandleFromField(Src* s);
};
Holder* Holder::Obj_LoadHandleFromField(Src* s) {
    f4 = 0;
    h = WB_LoadHandle(s->v, &f4);
    return this;
}
