// STATUS: MATCH
// FUNCTION: 00baf1af
// FLAGS: /O1 /Gy /GS-
// DOES: [Font] Constructor of a typeface in one size; keeps the error code.
// NAME: XuiSizedFont_ctor
struct Parent {
    int f0;
    void* f4;
};
extern int __stdcall CreateFont(void* parent, float pts, int a3, int a4, void** out);
struct Font {
    int hr;
    void* handle;
    Font(Parent* p, float pts, int a3, int a4);
};
Font::Font(Parent* p, float pts, int a3, int a4) {
    handle = 0;
    hr = CreateFont(p ? p->f4 : 0, pts, a3, a4, &handle);
}
