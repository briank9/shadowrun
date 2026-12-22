// STATUS: 10.6% - handle copy written with volatile only on the accesses that need it (resolver form of matched siblings); unneeded volatile removed; structure right (Elemental::TextPrimitive glyph quad builder); original keeps z/consts in xmm2/5/7 across the GetScale calls (LTCG register info), so ours spills z and the frame is 4 bytes bigger
typedef unsigned long DWORD;

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) { volatile HandleEntry* q = p;
  Obj* o = q->obj;
  unsigned t = q->tag;
  HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = ((volatile HandleEntry&)e).tag;
  unsigned __int64 b = hh;
  if (a == b) return ((volatile HandleEntry&)e).obj;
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
    unsigned short index = c > maxChar ? 0 : indices[c];
    return &glyphs[index];
  }
};

__forceinline float Snap(const float& v, const float& g) { float gg = g; return (float)(int)(v / gg + 0.5) * gg; }

struct Vertex {
  float x, y, z;
  DWORD color;
  float u, v;
};

extern const float g_255;
inline DWORD ToByte(float v) { return (DWORD)(v * g_255); }
extern const float g_defaultScale;     // 1/640
extern const float g_defaultTimeStep;  // 1/360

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
  const wchar_t* ParseButtonName(const wchar_t*, const wchar_t**);   // 0x5664c0
  float GetScaleOrDefault(int p);          // 0x566470
  float GetTimeStepOrDefault(int p);       // 0x566490
  float ScaleFor(int p) { if (p == 0) return scale_138; return g_defaultScale; }
  float TimeStepFor(int p) { if (p == 0) return timestep_13c; return g_defaultTimeStep; }
  void BuildQuads(Vertex* out, const float* pos, const float* scale, const float* color, const wchar_t* text);
};

// FUNCTION: 00567f20
void TextPrimitive::BuildQuads(Vertex* out, const float* pos, const float* scale, const float* color, const wchar_t* text)
{
  float x0 = Snap(pos[0], scale_138);
  float y = Snap(pos[1], timestep_13c);
  float x = x0;
  RefArray tex;
  float W[2];
  float H[2];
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
  wchar_t ch;
  while ((ch = *text) != 0) {
    const wchar_t* token = 0;
    if (ch == L'%' && text[1] == L'[') {
      text = ParseButtonName(text + 2, &token) + 1;
    } else {
      single[0] = ch;
      single[1] = 0;
      token = single;
      ++text;
    }
    wchar_t c;
    while ((c = *token) != 0) {
      ++token;
      float z;
      int font;
      DWORD vc = col;
      if (c == 0x2019) {
        c = L'\'';
        font = 0;
        z = 0.0f;
      } else if (c == L'\n') {
        x = x0;
        y = y - (fonts[0].f4 / H[0] + fonts[0].lineHeight) * scale[1];
        continue;
      } else if (c >= 1 && c <= 0x14) {
        vc = 0xffffffff;
        font = 1;
        z = 1.0f;
      } else if (c == 0x18) {
        font = 1;
        z = 1.0f;
      } else {
        font = 0;
        z = 0.0f;
      }
      float sx = scale[0];
      float sclX[2];
      sclX[0] = sx;
      sclX[1] = GetScaleOrDefault(0) / ScaleFor(font) * sx;
      float sy = scale[1];
      float sclY[2];
      sclY[0] = sy;
      sclY[1] = GetTimeStepOrDefault(0) / TimeStepFor(font) * sy;
      const Font& f = fonts[font];
      const Glyph* g = f.lookup(c);
      float s = sclX[font];
      float ox = g->offset * s + x;
      float left = ScaleFor(font) * 0.5 + ox;
      float right = left + g->width * s;
      float top = y - TimeStepFor(font) * 0.5;
      float bottom = top - f.height * sclY[font];
      x = ox + g->advance * s;
      float w = W[font];
      float h = H[font];
      out[n].x = left;  out[n].y = bottom; out[n].z = z; out[n].color = vc; out[n].u = g->u0 / w; out[n].v = g->v1 / h; n++;
      out[n].x = left;  out[n].y = top;    out[n].z = z; out[n].color = vc; out[n].u = g->u0 / w; out[n].v = g->v0 / h; n++;
      out[n].x = right; out[n].y = top;    out[n].z = z; out[n].color = vc; out[n].u = g->u1 / w; out[n].v = g->v0 / h; n++;
      out[n].x = right; out[n].y = top;    out[n].z = z; out[n].color = vc; out[n].u = g->u1 / w; out[n].v = g->v0 / h; n++;
      out[n].x = right; out[n].y = bottom; out[n].z = z; out[n].color = vc; out[n].u = g->u1 / w; out[n].v = g->v1 / h; n++;
      out[n].x = left;  out[n].y = bottom; out[n].z = z; out[n].color = vc; out[n].u = g->u0 / w; out[n].v = g->v1 / h; n++;
    }
  }
}
}
