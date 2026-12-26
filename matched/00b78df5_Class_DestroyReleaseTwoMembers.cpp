// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Destructor of the fill of a figure: frees the file name, gives the texture back and frees the gradient.
// NAME: XuiFill_dtor
extern char Cls_vftable[];
extern char Inner_vftable[];
void __stdcall Func_427720(int x);
void __stdcall Free_ba4908(void* p);

struct Inner {
    void* vptr;
    void Base_Dtor();
};

struct Cls {
    void* vptr;
    char pad_4[4];
    void* p8;
    char pad_c[4];
    int h10;
    Inner m14;
    void Destroy();
};

// FUNCTION: 00b78df5
void Cls::Destroy() {
    vptr = Cls_vftable;
    Func_427720(h10);
    if (p8 != 0) {
        Free_ba4908(p8);
        p8 = 0;
    }
    m14.vptr = Inner_vftable;
    m14.Base_Dtor();
}
