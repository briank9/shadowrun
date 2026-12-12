// STATUS: 99.2% Font initializer expects face in EAX while fastcall supplies EDX
// FLAGS: /O1 /Oy- /Gy
struct Face;
struct Font {
    char data[0x74];
    int __fastcall Init(Face*, float, unsigned);
};
extern Font* __stdcall Allocate(unsigned);
extern void __stdcall Free(Font*);

// FUNCTION: 00bb2326
int __stdcall Font_CreatePoints(Face* face, float size, unsigned flags, int units, Font** out) {
    if (units == 3)
        size *= 1.3333334f;
    else if (units != 0)
        return 0x80000006;
    *out = 0;
    if (!face)
        return 0x80000006;
    Font* font = Allocate(sizeof(Font));
    *out = font;
    int hr;
    if (!font)
        hr = -8;
    else {
        hr = font->Init(face, size, flags);
        if (hr < 0) {
            Free(font);
            *out = 0;
        }
    }
    return hr;
}
