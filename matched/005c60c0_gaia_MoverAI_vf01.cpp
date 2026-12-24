// STATUS: MATCH
// DOES: [Loading] Loads the AI of a character with its settings.
// NAME: gaia::MoverAI::Load
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void StrFree(void* r) { Mem_FreeOrRelease(r, g_heap); }

struct WS {
    char* s;
    WS() : s(0) {}
    ~WS() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                StrFree(s - 4);
        }
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
void Stream_ReadWString(Stream* s, WS* w);       // 0x490460

struct Header { char pad_0[0xc]; int version; };
struct Table;
struct TableFinder {
  int d;
  unsigned FindIndexBinary(unsigned* key, Table* tbl);   // 0x48dec0
};
inline unsigned FindIdx(unsigned* key, Table* tbl) {
  TableFinder tf;
  return tf.FindIndexBinary(key, tbl);
}
extern Table* DAT_01279d84;

struct WSVec {
  int d[4];
  void push_back(const WS& w);   // 0x5b77a0
};

namespace gaia {
struct AI {
  void vf01(Stream* s, unsigned id, Header* h);   // 0x5cbe30
};

struct MoverAI : AI {
  char pad_0[0x178];
  char f178[8];
  char pad_180[0x19d - 0x180];
  char f19d;
  char pad_19e[2];
  int f1a0, f1a4, f1a8, f1ac, f1b0, f1b4;
  float f1b8;
  int f1bc;
  char f1c0[0xc];
  char f1cc;
  char pad_1cd[7];
  WS f1d4;
  char pad_1d8[4];
  float f1dc, f1e0, f1e4, f1e8, f1ec;
  float f1f0[10];
  char pad_218[0x260 - 0x218];
  WSVec names;
  WS f270;
  void vf01(Stream* s, unsigned* key, Header* h);
};

// FUNCTION: 005c60c0
void MoverAI::vf01(Stream* s, unsigned* key, Header* h)
{
  AI::vf01(s, FindIdx(key, DAT_01279d84), h);
  if (h->version <= 0) {
    Stream_ReadWString(s, &f1d4);
    s->Read(f178, 8);
    s->Read(&f1cc, 1);
    s->Read(f1c0, 0xc);
    s->Read(&f1a8, 4);
    s->Read(&f1ac, 4);
    s->Read(&f1a0, 4);
    s->Read(&f1a4, 4);
    s->Read(&f1b0, 4);
    s->Read(&f1b4, 4);
    s->Read(&f19d, 1);
    s->Read(&f1b8, 4);
    s->Read(&f1bc, 4);
    s->Read(&f1dc, 4);
    s->Read(&f1e0, 4);
    s->Read(&f1e4, 4);
    s->Read(&f1e8, 4);
    s->Read(&f1ec, 4);
    s->Read(&f1f0[0], 4);
    s->Read(&f1f0[1], 4);
    s->Read(&f1f0[2], 4);
    s->Read(&f1f0[3], 4);
    s->Read(&f1f0[4], 4);
    s->Read(&f1f0[5], 4);
    s->Read(&f1f0[6], 4);
    s->Read(&f1f0[7], 4);
    s->Read(&f1f0[8], 4);
    s->Read(&f1f0[9], 4);
    int n;
    s->Read(&n, 4);
    for (int i = 0; i < n; i++) {
      WS w;
      Stream_ReadWString(s, &w);
      names.push_back(w);
    }
    Stream_ReadWString(s, &f270);
  }
}
}
