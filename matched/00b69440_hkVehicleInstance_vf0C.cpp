// STATUS: 28.3% (from twin 00ad4d00)
// FLAGS: /O2 /Gy
struct __declspec(align(16)) hkVector4 {
  float x, y, z, w;
  __forceinline void setZero4() { x = y = z = w = 0.0f; }
  __forceinline void setAll(float v) { x = v; y = v; z = v; w = v; }
};

struct Body { char pad[0x64]; int offset; };

struct Header {
  unsigned char type;
  unsigned char flag;
  char pad[30];
  hkVector4 a;    // +0x10
  hkVector4 b;    // +0x20
  hkVector4 c;    // +0x30
  hkVector4 d;    // +0x40
  hkVector4 e, g, k;    // +0x50
};

unsigned char* Joints_Build(int a, Body** bodies, int n, int size, void* out);

// FUNCTION: 00b69440
void vf0C(int a, Body** bodies, int n, Header* h)
{
  __declspec(align(64)) Header* hh = h;
  h = hh;
  h->type = 1;
  h->flag = 1;
  h->c.setZero4();
  h->a.setZero4();
  h->b.setZero4();
  h->d.setZero4();
  h->e.setAll(0.0f);
  h->g.setAll(0.0f);
  h->k.setAll(0.0f);
  for (int i = 0; i < n; i++) {
    Body* bd = bodies[i];
    int off = (i + 1) * 0x80;
    if (off != bd->offset) bd->offset = off;
  }
  unsigned char* r = Joints_Build(a, bodies, n, 0xa0, (char*)h + 0x80);
  *r = 2;
}
