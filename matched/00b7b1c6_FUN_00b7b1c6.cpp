// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Creates the data of an image presenter for a menu handle and sets the mark 8 of its element.
// NAME: XuiImagePresenter_Create
extern void* __stdcall Allocate(unsigned);
extern void __stdcall Free(void*);
struct Object2 {
    char reserved[0xd8];
    Object2* Construct();
    int Init();
    void Destroy();
};

// FUNCTION: 00b7b1c6
int __stdcall CreateChecked2(void* first, Object2** out) {
    void* m = Allocate(0xd8);
    Object2* esi = m ? ((Object2*)m)->Construct() : 0;
    if (esi == 0) return 0x8007000e;
    *(void**)esi = first;
    int r = esi->Init();
    if (r < 0) {
        esi->Destroy();
        Free(esi);
        return r;
    }
    *out = esi;
    return 0;
}
