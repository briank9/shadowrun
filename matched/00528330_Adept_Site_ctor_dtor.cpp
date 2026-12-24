// STATUS: MATCH
// DOES: [Animation] Creates an attachment point of a model.
// NAME: Adept::Site::Site
extern const float g_zeroF;                      // 0xf1b18c
extern const float g_oneF;                       // 0xf1b190
extern const wchar_t g_siteName[];               // 0xf0b108

struct RefBuf {
  int data;
  RefBuf() : data(0) {}
  ~RefBuf();
  void Assign(const wchar_t* s);
};

struct Base {
  int pad_4;
  unsigned int field_8;
  Base(unsigned int v);
  virtual ~Base();
};

struct __declspec(align(16)) Mat34 {
  float m[12];
};

struct Pair { int a; int b; Pair() : a(0) {} };

struct Site : Base {
  Mat34 xf;                                         // +0x10
  Pair f40;                                         // +0x40
  RefBuf m_name;                                    // +0x48
  Site(unsigned int v);
  virtual ~Site();
};

// FUNCTION: 00528330
Site::Site(unsigned int v) : Base(v)
{
  m_name.Assign(g_siteName);
  f40.a = 0;
  f40.b = 0;
  __declspec(align(16)) Mat34* p = &xf;
  float z = g_zeroF;
  float o = g_oneF;
  p->m[0] = o;  p->m[1] = z;  p->m[2] = z;  p->m[3] = z;
  p->m[4] = o;  p->m[5] = z;  p->m[6] = z;  p->m[7] = z;
  p->m[8] = o;  p->m[9] = z;  p->m[10] = z; p->m[11] = z;
}
