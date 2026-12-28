// STATUS: MATCH
// FUNCTION: 00b96062
// FLAGS: /O1 /Gy /Oy- /GS-
// DOES: [UI] Inserts a number of empty texts at a place of a list of texts.
// NAME: XuiStringArray_InsertEmpty
struct Local {
    int a, b, c;
    __forceinline Local() : a(0), b(0), c(0) {}
    ~Local();
};
extern int __stdcall Inner(Local* l, void* a, void* b);
int __stdcall WrapLocalPair(void* a, void* b) {
    Local l;
    return Inner(&l, a, b);
}
