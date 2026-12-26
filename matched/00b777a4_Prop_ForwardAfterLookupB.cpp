// STATUS: pending
// FUNCTION: 00b777a4
// FLAGS: /O1 /Gy /EHsc /Oy- /MD
// DOES: [UI] Property setter "BrushFlags" of an image: passes the value on to its brush.
// NAME: XuiImage_SetPropBrushFlags
struct Sub {
    void fwd(int c);
};
struct Obj {
    int lookup(int b, int* pb);
    void f(int a, int b, int c);
};
void Obj::f(int, int b, int c) {
    if (lookup(b, &b) >= 0) {
        ((Sub*)(b + 4))->fwd(c);
    }
}
