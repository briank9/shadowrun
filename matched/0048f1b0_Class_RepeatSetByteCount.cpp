// STATUS: MATCH
// DOES: [Debug] Adds all texts of a list to a list of error texts.
// NAME: ErrorList_AddAll_0048f1b0
// FUNCTION: 0048f1b0
extern void __cdecl SetByte(void* self, const char* fmt, int val);
struct List {
    int f0;
    int* items;
    int f8;
    int count;
};
struct Obj {
    void RepeatSet(List* l);
};
void Obj::RepeatSet(List* l) {
    for (int i = 0; i < l->count; i++) {
        SetByte(this, "x", l->items[i]);
    }
}
