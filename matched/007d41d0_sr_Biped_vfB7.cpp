// STATUS: MATCH
// DOES: [Magic] Returns the most essence the character can have, without the share that its tech takes.
// NAME: sr::Biped::GetEssenceLimit
// sr::Biped::vfB7: resolve the owner handle at +0x1c and return (float)(owner->+0x65c - elapsed), where elapsed is
// read through a stdcall query (when +0x944 is set) or is the xor of +0x940 and +0x954.
struct Obj {
  char pad_0[0x65c];
  int base;   // +0x65c
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

int __stdcall Query(int a, int b, int* out);   // 0xbbb572

namespace sr {
struct Biped {
  char pad_0[0x1c];
  unsigned h;          // +0x1c
  char pad_20[0x940 - 0x20];
  unsigned m_940;
  bool m_944;
  char pad_945[0x94c - 0x945];
  int m_94c;
  int m_950;
  unsigned m_954;
  int Elapsed() {
    if (m_944) {
      int v;
      Query(m_94c, m_950, &v);
      return v;
    }
    unsigned a = m_940, b = m_954;
    return (int)((~a & b) | (~b & a));
  }
  float vfB7();
};

// FUNCTION: 007d41d0
float Biped::vfB7()
{
  Obj* o = Resolve(&g_HandleTable[h & 0xffff], h);
  return (float)(o->base - Elapsed());
}
}
