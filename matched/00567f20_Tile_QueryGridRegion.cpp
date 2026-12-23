// STATUS: MATCH
// NAME: Elemental::TextPrimitive::BuildQuads (own name)
// DOES: [UI] Turns a text into screen quads: six vertices (two triangles) for every character, with position, colour and font texture coordinates. Handles line breaks, "%[...]" button names (drawn from the second font) and replaces the curly apostrophe by a plain one.
typedef unsigned long DWORD;

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);
wchar_t* Text_UnmappedLabel(void* ctx, const wchar_t* p, unsigned short* out, int max);   // 0x76c420

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(volatile HandleEntry* p, const unsigned& h) {
  volatile HandleEntry e;
  Obj* o = p->obj;
  unsigned t = p->tag;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Obj { char pad_0[0x5c]; unsigned short width; unsigned short height; };

struct TableRef {
  unsigned h;
  ~TableRef();   // 0x5391d0
};
struct RefArray {
  TableRef* data;
  int count;
  RefArray() : data(0), count(0) {}
  ~RefArray() { delete[] data; }
};

struct Glyph {
  float u0, v0, u1, v1;
  float offset;
  float width;
  float advance;
};
struct Font {
  float height;
  float f4;
  float f8;
  float lineHeight;
  unsigned short maxChar;
  unsigned short* indices;
  int pad;
  Glyph* glyphs;
  const Glyph* lookup(wchar_t c) const {
    int index;
    if (c <= maxChar) {
      int code = c;
      index = indices[code];
    } else {
      index = 0;
    }
    return &glyphs[index];
  }
};


struct Vertex {
  float x, y, z;
  DWORD color;
  float u, v;
};

extern const float g_255;
inline DWORD ToByte(float v) { return (DWORD)(v * g_255); }

namespace Elemental {
struct TextPrimitive {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void GetTextures(RefArray* a);
  char pad[0x130 - 4];
  Font* fonts;        // +0x130
  int pad_134;
  float scale_138;    // +0x138
  float timestep_13c; // +0x13c
  char pad_140[0xc];
  wchar_t single[2];  // +0x14c
  char pad_150[0x24c - 0x150];
  void* ctx;          // +0x24c
  const wchar_t* ParseButtonName(const wchar_t*, const wchar_t**);   // 0x5664c0
  float GetScaleOrDefault(int p);                // 0x566470
  float GetTimeStepOrDefault(int p);             // 0x566490
  void BuildQuads(Vertex* out, const float* pos, const float* scale, const float* color, const wchar_t* text);
};

// The next three bodies stand here because the original compiler could see them (same source file).
float TextPrimitive::GetScaleOrDefault(int p) { if (p == 0) return scale_138; return 1.0f / 640.0f; }
float TextPrimitive::GetTimeStepOrDefault(int p) { if (p == 0) return timestep_13c; return 1.0f / 360.0f; }

const wchar_t* TextPrimitive::ParseButtonName(const wchar_t* p, const wchar_t** out)
{
    wchar_t* c = single;
    *out = c;
    *c = 0;
    single[1] = 0;
    switch (*p) {
    case L'a':
        if (p[1] == L']') { *c = 1; return p + 1; }
        break;
    case L'b':
        if (p[1] == L']') { *c = 2; return p + 1; }
        if (wcsncmp(p, L"back", 4) == 0) { *c = 0x13; return p + 4; }
        break;
    case L'x':
        if (p[1] == L']') { *c = 3; return p + 1; }
        break;
    case L'n':
        if (p[1] == L']') { *c = 10; return p + 1; }
        break;
    case L'y':
        if (p[1] == L']') { *c = 4; return p + 1; }
        break;
    case L'l':
        if (wcsncmp(p, L"left trigger", 12) == 0) { *c = 5; return p + 12; }
        if (wcsncmp(p, L"left button", 11) == 0) { *c = 6; return p + 11; }
        if (wcsncmp(p, L"left stick click", 16) == 0) { *c = 8; return p + 16; }
        if (wcsncmp(p, L"left stick", 10) == 0) { *c = 7; return p + 10; }
        break;
    case L'r':
        if (wcsncmp(p, L"rightTop trigger", 13) == 0) { *c = 9; return p + 13; }
        if (wcsncmp(p, L"rightTop button", 12) == 0) { *c = 0xb; return p + 12; }
        if (wcsncmp(p, L"rightTop stick click", 17) == 0) { *c = 0xd; return p + 17; }
        if (wcsncmp(p, L"rightTop stick", 11) == 0) { *c = 0xc; return p + 11; }
        break;
    case L'd':
        if (wcsncmp(p, L"dpad up", 7) == 0) { *c = 0xe; return p + 7; }
        if (wcsncmp(p, L"dpad down", 9) == 0) { *c = 0xf; return p + 9; }
        if (wcsncmp(p, L"dpad left", 9) == 0) { *c = 0x10; return p + 9; }
        if (wcsncmp(p, L"dpad rightTop", 10) == 0) { *c = 0x11; return p + 10; }
        break;
    case L's':
        if (wcsncmp(p, L"start", 5) == 0) { *c = 0x12; return p + 5; }
        if (wcsncmp(p, L"speaker", 7) == 0) { *c = 0x18; return p + 7; }
        break;
    case L'f':
        if (wcsncmp(p, L"flag", 4) == 0) { *c = 0x14; return p + 4; }
        break;
    }
    return Text_UnmappedLabel(ctx, p, (unsigned short*)*out, 0x7f);
}

// FUNCTION: 00567f20
void TextPrimitive::BuildQuads(Vertex* out, const float* pos, const float* scale, const float* color, const wchar_t* text)
{
  float x0 = (int)(pos[0] / GetScaleOrDefault(0) + 0.5) * GetScaleOrDefault(0);
  float y0 = (int)(pos[1] / GetTimeStepOrDefault(0) + 0.5) * GetTimeStepOrDefault(0);
  float x = x0;
  float y = y0;
  RefArray tex;
  float H[2];
  float W[2];
  W[0] = 1.0f; W[1] = 1.0f;
  H[0] = 1.0f; H[1] = 1.0f;
  GetTextures(&tex);
  if (tex.count == 0) return;
  for (int i = 0; i < tex.count; i++) {
    if (i >= 2) break;
    Obj* o = Resolve(&g_HandleTable[tex.data[i].h & 0xffff], tex.data[i].h);
    if (o) {
      W[i] = o->width;
      H[i] = o->height;
    }
  }
  DWORD col = (((ToByte(color[3])) & 0xff) << 24) | (((ToByte(color[0])) & 0xff) << 16) |
              (((ToByte(color[1])) & 0xff) << 8) | ((ToByte(color[2])) & 0xff);
  int n = 0;
  const wchar_t* cur = text;
  while (*cur) {
    wchar_t ch = *cur;
    const wchar_t* token = 0;
    if (ch == L'%' && cur[1] == L'[') {
      cur = ParseButtonName(cur + 2, &token) + 1;
    } else {
      single[0] = ch;
      single[1] = 0;
      token = single;
      ++cur;
    }
    while (*token) {
      wchar_t c = *token++;
      float z;
      int font;
      DWORD vc;
      if (c == 0x2019) c = L'\'';
      if (c == L'\n') {
        x = x0;
        y = y - (fonts[0].f4 / H[0] + fonts[0].lineHeight) * scale[1];
        continue;
      }
      if (c >= 1 && c <= 0x14) {
        vc = 0xffffffff;
        font = 1;
        z = 1.0f;
      } else if (c == 0x18) {
        vc = col;
        font = 1;
        z = 1.0f;
      } else {
        vc = col;
        font = 0;
        z = 0.0f;
      }
      float sclX[2];
      sclX[0] = scale[0];
      sclX[1] = GetScaleOrDefault(0) / GetScaleOrDefault(font) * scale[0];
      float sclY[2];
      sclY[0] = scale[1];
      sclY[1] = GetTimeStepOrDefault(0) / GetTimeStepOrDefault(font) * scale[1];
      const Glyph* g = fonts[font].lookup(c);
      float offset = g->offset * sclX[font];
      float advance = g->advance * sclX[font];
      float width = g->width * sclX[font];
      float height = fonts[font].height * sclY[font];
      x = offset + x;
      float left = GetScaleOrDefault(font) * 0.5 + x;
      float rightBottom = left + width;
      float rightTop = left + width;
      float top = y - GetTimeStepOrDefault(font) * 0.5;
      float bottom = top - height;
      x = advance + x;
      out[n].x = left;  out[n].y = bottom; out[n].z = z; out[n].u = g->u0 / W[font]; out[n].v = g->v1 / H[font]; out[n].color = vc; n++;
      out[n].x = left;  out[n].y = top;    out[n].z = z; out[n].u = g->u0 / W[font]; out[n].v = g->v0 / H[font]; out[n].color = vc; n++;
      out[n].x = rightTop; out[n].y = top;    out[n].z = z; out[n].u = g->u1 / W[font]; out[n].v = g->v0 / H[font]; out[n].color = vc; n++;
      out[n].x = rightTop; out[n].y = top;    out[n].z = z; out[n].u = g->u1 / W[font]; out[n].v = g->v0 / H[font]; out[n].color = vc; n++;
      out[n].x = rightBottom; out[n].y = bottom; out[n].z = z; out[n].u = g->u1 / W[font]; out[n].v = g->v1 / H[font]; out[n].color = vc; n++;
      out[n].x = left;  out[n].y = bottom; out[n].z = z; out[n].u = g->u0 / W[font]; out[n].v = g->v1 / H[font]; out[n].color = vc; n++;
    }
  }
}
}
