// STATUS: MATCH
// FUNCTION: 00b7f1f3
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Frees an entry of the font list with its four texts.
// NAME: XuiFontEntry_Free
extern void __stdcall FreeItem(void* p);
struct Obj {
    void* p0;
    void* p4;
    void* p8;
    void* pc;
    void* p10;
};
void __stdcall FreeFieldsAndSelf(Obj* o) {
    if (o) {
        FreeItem(o->p0);
        FreeItem(o->p4);
        FreeItem(o->p8);
        FreeItem(o->p10);
        FreeItem(o);
    }
}
