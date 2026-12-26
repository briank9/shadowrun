// STATUS: MATCH
// DOES: [AI] Creates the knowledge of an AI about a certain character.
// NAME: sr::srThreat::srThreat_FromCharacter
// sr::srThreat::ctor_dtor (constructor, 2-arg)
struct Tree { bool IsAncestorOf(Tree* t); };
extern Tree* g_tree;

struct HandleRef { int Resolve_006fd750(); };

struct Source {
  char pad_0[0x8];
  Tree* tree;          // +0x08
  char pad_c[0x10];
  HandleRef h1c;       // +0x1c
};

namespace gaia {
struct Threat { char pad_4[0x4cc]; Threat(int a, Source* b); virtual ~Threat(); };
}
namespace sr {
struct srThreat : gaia::Threat {
  bool f[0xf];
  char pad_4df[0x9];
  float f4e8;
  srThreat(int a, Source* b);
  void Attach(Source* b, int h);
};
// FUNCTION: 00958c70
srThreat::srThreat(int a, Source* b) : gaia::Threat(a, b)
{
  f[3] = 0; f[4] = 0; f[5] = 0; f[7] = 0; f[6] = 0; f[0] = 0; f[1] = 0; f[2] = 0;
  f[0xd] = 0; f[0xe] = 0;
  f4e8 = 0.0f;
  f[8] = 0; f[9] = 0; f[10] = 0; f[0xb] = 0; f[0xc] = 0;
  if (b->tree->IsAncestorOf(g_tree))
    Attach(b, b->h1c.Resolve_006fd750());
}
}
