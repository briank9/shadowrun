// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Loads the typeface and the optional substitute of a font at a size and keeps the larger one of each measure.
// NAME: XuiBuiltinFont_Load
#include <string.h>
#pragma intrinsic(memcmp)
float __stdcall Floor(float value);               // 0xb88132
int __stdcall CopyBlock(void*, char*);            // 0xbb220c
int __stdcall CopyHeader(void*, char*);           // 0xbb223e

struct Face {
    int error;
    void* handle;
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    Face(void*);                                        // 0xbaf13d
    void Destroy(int);                                  // 0xbaf5f3
    int Take() { int e = error; error = 0; return e; }
    bool HasTable();                                    // 0xbaf161
    __forceinline void ReadHeader(char* p) { error = CopyHeader(handle, p); }
    __forceinline void ReadBlock(char* p) { error = CopyBlock(handle, p); }
};
struct Metrics {
    int error;
    void* handle;
    static void* __stdcall operator new(unsigned int);   // 0x427700
    static void __stdcall operator delete(void*, int);
    Metrics(Face*, float, int, int);                    // 0xbaf1af
    void Destroy(int);                                  // 0xbaf611
    int Take() { int e = error; error = 0; return e; }
    float Height();                                     // 0xbaf355
    float Width();                                      // 0xbaf374
    float MetricA();                                    // 0xbaf3d1
    float MetricB();                                    // 0xbaf3f0
    float MetricC();                                    // 0xbaf393
    float MetricD();                                    // 0xbaf3b2
};
template<class T>
__forceinline void Release(T*& p) {
    if (p) p->Destroy(1);
    p = 0;
}
struct FontInfo { int pad; void* mainFace; void* fallback; };
struct Font {
    int state;
    float width, height;
    int pixelWidth, pixelHeight;
    float a, b, c, d;
    Face* mainFace;
    Face* fallback;
    Metrics* primary;
    Metrics* secondary;
    void Clear();                                       // 0xbaf62f
    long Load(FontInfo* font, float size, int flags);
};

// Face and metric names are inferred. Fallback loading is optional, and
// successful faces contribute their pairwise maximum for all six dimensions.
// FUNCTION: 00bafc34
long Font::Load(FontInfo* font, float size, int flags)
{
    long hr;
    char header[256], block[256];
    mainFace = fallback = 0;
    primary = 0;
    secondary = 0;
    mainFace = new Face(font->mainFace);
    if (!mainFace) { hr = 0x8007000e; goto failed; }
    if (mainFace->Take()) {
        hr = 0x80004005;
        Release(mainFace);
        goto failed;
    }
    if (mainFace->HasTable()) {
        mainFace->ReadHeader(header);
        for (int i = 0; i < 256; i++)
            if (header[i]) { hr = 0x80004005; goto failed; }
    }
    if (font->fallback) {
        fallback = new Face(font->fallback);
        if (!fallback) { hr = 0x8007000e; goto failed; }
        if (fallback->Take() || mainFace->HasTable() != fallback->HasTable())
            goto dropFallback;
        if (mainFace->HasTable()) {
            mainFace->ReadBlock(block);
            if (mainFace->Take()) goto dropFallback;
            fallback->ReadHeader(header);
            if (fallback->Take() || memcmp(block, header, 256)) goto dropFallback;
        }
    }
    goto gotFaces;
dropFallback:
    Release(fallback);
gotFaces:
    size *= 8.0f;
    primary = new Metrics(mainFace, size, flags, 0);
    if (!primary) { hr = 0x8007000e; goto failed; }
    if (primary->Take()) { hr = 0x80004005; goto failed; }
    if (fallback) {
        secondary = new Metrics(fallback, size, flags, 0);
        if (!secondary) { hr = 0x8007000e; goto failed; }
        if (secondary->Take()) {
            if (fallback) fallback->Destroy(1);
            fallback = 0;
            if (secondary) secondary->Destroy(1);
            secondary = 0;
        }
    }
    float m0 = primary->Height();
    if (secondary) m0 = m0 > secondary->Height() ? m0 : secondary->Height();
    float m1 = primary->Width();
    if (secondary) m1 = m1 > secondary->Width() ? m1 : secondary->Width();
    float m2 = primary->MetricA();
    if (secondary) m2 = m2 > secondary->MetricA() ? m2 : secondary->MetricA();
    float m3 = primary->MetricB();
    if (secondary) m3 = m3 > secondary->MetricB() ? m3 : secondary->MetricB();
    float m4 = primary->MetricC();
    if (secondary) m4 = m4 > secondary->MetricC() ? m4 : secondary->MetricC();
    float m5 = primary->MetricD();
    if (secondary) m5 = m5 > secondary->MetricD() ? m5 : secondary->MetricD();

    m1 *= 0.125f;
    width = m1;
    m0 *= 0.125f;
    height = m0;
    pixelWidth = (int)Floor(m1);
    pixelHeight = (int)Floor(m0);
    state = 0;
    a = m2 * 0.125f;
    b = m3 * 0.125f;
    c = m4 * 0.125f;
    d = m5 * 0.125f;
    return 0;

failed:
    Clear();
    return hr;
}
