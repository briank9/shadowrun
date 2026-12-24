// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Loads a font: line height, the letters and their places in the font texture.
// NAME: Elemental::TextPrimitive::Load
#include <new>
struct AllocDesc { int x; };
extern AllocDesc g_desc;                              // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
extern void* g_mapHeap;                               // 0x01279910
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
struct TextAlloc {};
inline void* operator new[](unsigned int n, TextAlloc) {
    void* p = Mem_AllocWithTlsHeap(n, g_mapHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_desc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void Read(void* p, int size); // +0x18
};
struct Info { char pad_0[0xc]; int version; };

extern float g_defaultTimestep;   // 0x00f2880c

struct Glyph {
  int a, b, c, d;      // +0x00..+0x0c
  float f10, f14, f18; // +0x10..+0x18
};
struct Line {
  float f0;            // +0x00
  int f4;              // +0x04
  int f8;              // +0x08
  float fc;            // +0x0c
  unsigned short n10;  // +0x10
  short pad12;
  short* chars;        // +0x14
  unsigned int n18;    // +0x18
  Glyph* glyphs;       // +0x1c
};

struct Table;
extern Table* g_idTable;
struct Id { unsigned v; Id(const Id&, Table*); };
struct WString { wchar_t* text; void Assign(const wchar_t*); };
void TextCallback();
void Cache_FindOrCreatePush(void*, int, void*, void*, void (*)(), void*);

namespace Elemental {
struct Primitive {
    char pad_0[0x2c];
    int f2c;
    char pad_30[0xd0 - 0x30];
    int fd0, fd4;
    int fd8[2];
    void vf01(Stream*, const Id&, Info*);
};
struct TextPrimitive : Primitive {
    float x, y, z;
    int fec;
    struct __declspec(align(16)) Color {
        float r, g, b, a;
        Color() : r(0), g(0), b(0), a(0) {}
        Color& operator=(const Color& c) {
            r = c.r; g = c.g; b = c.b; a = c.a;
            return *this;
        }
    } color;
    WString text;
    float sx, sy;
    float f10c[2];
    char pad_114[0xc];
    float f120[4];
    Array<Line> lines;
    float scale_138;
    float timestep_13c;
    unsigned char f140;
    float f144, f148;

    float GetScaleOrDefault(int i) const { return i == 0 ? scale_138 : 0.0015625f; }
    float Timestep(int i) const { return i == 0 ? timestep_13c : g_defaultTimestep; }
    void vf01(Stream*, const Id&, Info*);
};

// FUNCTION: 00567040
void TextPrimitive::vf01(Stream* s, const Id& id, Info* info)
{
    Primitive::vf01(s, Id(id, g_idTable), info);
    if (info->version > 0) return;
    s->Read(&f148, 4);
    s->Read(&f144, 4);
    scale_138 = 2.0f / f148;
    timestep_13c = 2.0f / f144;
    int n = 1;
    if ((id.v & 0xfff00000) >= 0xe00000) {
        s->Read(f10c, 8);
        s->Read(f120, 16);
        s->Read(&n, 4);
    }
    TextAlloc alloc;
    lines.ResizeKeep(n);
    for (int i = 0; i < n; ++i) {
        __declspec(align(16)) Line* e = &lines.data[i];
        s->Read(&e->f0, 4);
        s->Read(&e->f4, 4);
        s->Read(&e->f4, 4);
        s->Read(&e->f8, 4);
        s->Read(&e->fc, 4);
        s->Read(&e->n10, 2);
        e->fc *= Timestep(i);
        e->f0 *= Timestep(i);
        e->chars = new (alloc) short[e->n10 + 1];
        for (int j = 0; j < e->n10 + 1; ++j)
            s->Read(&e->chars[j], 2);
        s->Read(&e->n18, 4);
        e->glyphs = new (alloc) Glyph[e->n18];
        for (unsigned k = 0; k < e->n18; ++k) {
            s->Read(&e->glyphs[k].a, 4);
            s->Read(&e->glyphs[k].b, 4);
            s->Read(&e->glyphs[k].c, 4);
            s->Read(&e->glyphs[k].d, 4);
            s->Read(&e->glyphs[k].f18, 4);
            s->Read(&e->glyphs[k].f10, 4);
            s->Read(&e->glyphs[k].f14, 4);
            e->glyphs[k].f18 *= GetScaleOrDefault(k);
            e->glyphs[k].f10 *= GetScaleOrDefault(k);
            e->glyphs[k].f14 *= GetScaleOrDefault(k);
        }
    }
    x = 0.0f; y = 0.0f; z = 0.0f;
    color = Color();
    text.Assign(L"default text");
    f140 = 24;
    fd0 = 4;
    sx = 1.0f; sy = 1.0f;
    Cache_FindOrCreatePush(fd8, 0, this, &fd4, TextCallback, &f2c);
}
}
