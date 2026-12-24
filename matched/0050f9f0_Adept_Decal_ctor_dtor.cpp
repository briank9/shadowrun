// STATUS: MATCH
// DOES: [Effects] Creates empty decal settings.
// NAME: Adept::Decal::Decal
typedef unsigned long DWORD;
#define D3DCOLOR_ARGB(a,r,g,b) ((DWORD)((((a)&0xff)<<24)|(((r)&0xff)<<16)|(((g)&0xff)<<8)|((b)&0xff)))
#define D3DCOLOR_RGBA(r,g,b,a) D3DCOLOR_ARGB(a,r,g,b)
#define D3DCOLOR_COLORVALUE(r,g,b,a) D3DCOLOR_RGBA(F(r),F(g),F(b),F(a))
extern const float g_colorScale; // 0xf1b184 = 255.0f, defined in another file (loaded, not folded)
inline DWORD F(float x) { return (DWORD)(x * g_colorScale); }


struct Color4 {
  float r, g, b, a;
  Color4(float r_, float g_, float b_, float a_) : r(r_), g(g_), b(b_), a(a_) {}
  __forceinline DWORD ToARGB() const { return D3DCOLOR_COLORVALUE(r, g, b, a); }
  static const Color4& White() { static Color4 c(1.0f, 1.0f, 1.0f, 1.0f); return c; }
};

struct Base {
  int pad[15];
  Base(int arg);
  virtual ~Base();
};

struct Buf { void* p; int n; Buf() : p(0), n(0) {} };
struct Range { float lo, hi; Range() : lo(0.0f), hi(0.0f) {} };
struct Tri { int a, b, c; Tri() : a(0), b(0), c(0) {} };

struct Decal : Base {
  int field_40;
  float field_44;
  Buf buf;
  int field_50, field_54;
  Range range;
  DWORD color;
  Tri tri;
  Decal(int arg);
  virtual ~Decal();
};

// FUNCTION: 0050f9f0
Decal::Decal(int arg) : Base(arg) {
  field_40 = 0x555;
  field_44 = 1.0f;
  color = Color4::White().ToARGB();
  range.lo = 0.9f;
  range.hi = 1.1f;
}
