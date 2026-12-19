// FUNCTION: 00baf1af
// FLAGS: /O1 /Gy /GS-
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
