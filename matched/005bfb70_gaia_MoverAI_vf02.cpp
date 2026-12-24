// STATUS: MATCH
// DOES: [Files] Saves the AI of a character with its settings.
// NAME: gaia::MoverAI::Save
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;
inline void StrFree(void* r) { Mem_FreeOrRelease(r, g_heap); }

struct WS {
    char* s;
    WS() : s(0) {}
    void Release() {
        if (s != 0) {
            if (InterlockedDecrement((long volatile*)(s - 4)) == 0)
                StrFree(s - 4);
        }
    }
    ~WS() { Release(); }
    WS& operator=(const WS& src) {
        Release();
        s = src.s;
        if (s) InterlockedIncrement((long volatile*)(s - 4));
        return *this;
    }
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(void* dst, int n);
};
void Stream_WriteWString(Stream* s, WS* w);       // 0x4904b0

struct Header { char pad_0[0xc]; int version; };
struct Named {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual const WS& Name();
};
struct NamedList {
  int data[4];
  int Count();
  Named* At(int i);
};
struct HandleEntry { Named* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Named* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Named* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace gaia {
struct AI {
  void vf02(Stream* s, Header* h);   // 0x5c9160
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
  char pad260[0x10];
  WS f270;
  NamedList items;
  unsigned handle;
  void vf02(Stream* s, Header* h);
};

// FUNCTION: 005bfb70
void MoverAI::vf02(Stream* s, Header* h)
{
  AI::vf02(s, h);
  if (h->version <= 0) {
    Stream_WriteWString(s, &f1d4);
    s->Write(f178, 8);
    s->Write(&f1cc, 1);
    s->Write(f1c0, 0xc);
    s->Write(&f1a8, 4);
    s->Write(&f1ac, 4);
    s->Write(&f1a0, 4);
    s->Write(&f1a4, 4);
    s->Write(&f1b0, 4);
    s->Write(&f1b4, 4);
    s->Write(&f19d, 1);
    s->Write(&f1b8, 4);
    s->Write(&f1bc, 4);
    s->Write(&f1dc, 4);
    s->Write(&f1e0, 4);
    s->Write(&f1e4, 4);
    s->Write(&f1e8, 4);
    s->Write(&f1ec, 4);
    s->Write(&f1f0[0], 4);
    s->Write(&f1f0[1], 4);
    s->Write(&f1f0[2], 4);
    s->Write(&f1f0[3], 4);
    s->Write(&f1f0[4], 4);
    s->Write(&f1f0[5], 4);
    s->Write(&f1f0[6], 4);
    s->Write(&f1f0[7], 4);
    s->Write(&f1f0[8], 4);
    s->Write(&f1f0[9], 4);
    int n = items.Count();
    s->Write(&n, 4);
    for (int i = 0; i < n; ++i) {
      WS name;
      name = items.At(i)->Name();
      Stream_WriteWString(s, &name);
    }
    Named* object = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (object) f270 = object->Name();
    Stream_WriteWString(s, &f270);
  }
}
}
