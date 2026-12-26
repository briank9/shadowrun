// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Physics] Builds the data for calling an agent.
// NAME: hkAgentData_Build_00b177c0
struct Pose { float v[16]; };
void Pose_Interp(const void* in, float t, Pose* out);
struct Two { int a, b; };
struct Body { Two hdr; char* m8; };
struct Ctl { char pad_0[0x20]; float t; };
struct Src { Body* a; Body* b; Ctl* c; int d; };
struct Half { Two hdr; Pose* pose; Body* body; };
struct Buf {
  Half h0;
  Half h1;
  Pose p0;
  Pose p1;
};
struct Link { void Set(Pose* a, Pose* b); };
struct Out { Half* h0; Half* h1; Ctl* c; int d; Link link; };
inline void* operator new(unsigned int, void* p) { return p; }

// FUNCTION: 00b177c0
static __declspec(noinline) void Build(Out* out, Src* src, Buf* buf)
{
  Pose* p0 = &buf->p0;
  Pose_Interp(src->a->m8 + 0x40, src->c->t, p0);
  Pose* p1 = &buf->p1;
  Pose_Interp(src->b->m8 + 0x40, src->c->t, p1);
  out->h0 = &buf->h0;
  Half* h1 = &buf->h1;
  out->h1 = h1;
  out->d = src->d;
  out->c = src->c;
  { Body* sa = src->a; int hb = sa->hdr.b; int ha = sa->hdr.a; buf->h0.hdr.a = ha; buf->h0.hdr.b = hb; }
  { Body* sb = src->b; int hb = sb->hdr.b; int ha = sb->hdr.a; Two& t = buf->h1.hdr; t.a = ha; t.b = hb; }
  buf->h0.body = src->a;
  buf->h0.pose = p0;
  if (h1) {
    h1->body = src->b;
    h1->pose = p1;
  }
  out->link.Set(p0, p1);
}

int g_flag;
void Caller(Src* s, int x)
{
  Buf b; Out o;
  if (g_flag) Build(&o, s, &b);
  if (x) Build(&o, s, &b);
}
