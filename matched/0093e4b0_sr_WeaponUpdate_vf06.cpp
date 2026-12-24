// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Reads shots from a message and queues them; the server keeps them to pass them on to the other players.
// NAME: sr::WeaponUpdate::Read
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_cmdHeap;      // 0x195a284
extern void* DAT_011e86d8;

struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);   // 0x473140
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void CritSect_EnterAddRef();       // 0x471d60
void CritSection_ReleaseRef();     // 0x471d80
void __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);  // 0x472900
extern LogSlot* s_p;   // 0x195a280

struct Stream {
  int x; int mode;
  int pad[3];
  unsigned pos;                  // +0x14
  unsigned Position() const { return pos; }
  void Read(char* v);            // 0x65cca0
  void Write(char* v);           // 0x65cc60
};
inline void Ser(Stream* s, char* v) { if (s->mode == 2) s->Read(v); else s->Write(v); }

struct Bitstream {
  virtual void v00();
  virtual void v01();
  virtual void v02();
  virtual void Reset(int a);     // +0xc
  virtual void BeginWrite();     // +0x10
  virtual void End();            // +0x14
  int body[13];
  ~Bitstream();                  // 0x65df80
  void SetFlagOne4();                 // 0x65d1c0
  void SetPosition(unsigned pos);     // 0x65dfc0
  void CopyBits(Stream* s, unsigned start, unsigned n);  // 0x65cec0
};

struct WeaponCmdState {
  int f0;
  unsigned bits;           // +0x4
  Bitstream bs;            // +0x8
  int pad_40[0xe];
  int f78;                 // +0x78
  char pad_7c[0x64];
  char fe0;                // +0xe0
  char fe1;                // +0xe1
  char pad_e2[6];
  WeaponCmdState();        // 0x93bf70
  ~WeaponCmdState() { bs.SetFlagOne4(); }
  static void* operator new(unsigned int size) {
    void* p = Mem_AllocWithTlsHeap(size, g_cmdHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Node { Node* next; Node* prev; WeaponCmdState* val; };
struct CmdList {
  int alloc;
  Node* head;
  unsigned size;
  Node* Buynode(Node* next, Node* prev, WeaponCmdState* const& v);  // 0x93d3c0
  void Incsize(unsigned n);                                        // 0x93c520
  void push_back(WeaponCmdState* const& v) {
    Node* h = head;
    Node* n = Buynode(h, h->prev, v);
    Incsize(1);
    h->prev = n;
    Node* prev = n->prev;
    prev->next = n;
  }
};

struct World {
  char pad_0[0x10d];
  char f10d;
  char pad_10e[0x180 - 0x10e];
  CmdList cmds;            // +0x180
};
extern World* g_world;     // 0x1279074

struct Owner {
  int f0;
  int f4;
  void Apply(WeaponCmdState* c, int z);   // 0x8975e0
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Owner* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

namespace sr {
struct WeaponUpdate {
  char pad_0[0x190];
  unsigned hRef_190;
  void ReadCmd(Stream* s, WeaponCmdState* c, int ctx);   // 0x93cd60
  void vf06(Stream* s, int ctx);
};

// FUNCTION: 0093e4b0
void WeaponUpdate::vf06(Stream* s, int ctx) {
  World* world = g_world;
  Owner* owner = Resolve(&g_HandleTable[hRef_190 & 0xffff], hRef_190);
  World* queueWorld = g_world;
  for (;;) {
    char more;
    Ser(s, &more);
    if (!more) break;
    WeaponCmdState* c = new WeaponCmdState();
    WeaponCmdState* queued = c;
    unsigned start = s->Position();
    ReadCmd(s, c, ctx);
    unsigned nbits = s->Position() - start;
    if (owner)
      c->f78 = owner->f4;
    else
      c->f78 = 0;
    if (!c->fe1) {
      queueWorld->cmds.push_back(queued);
      if (world->f10d) {
        Bitstream* bs = &c->bs;
        bs->SetFlagOne4();
        bs->Reset(0);
        bs->SetPosition(0);
        bs->CopyBits(s, start, nbits);
        c->bits = nbits;
        c->fe0 = 1;
        bs->BeginWrite();
        bs->End();
        LogSlot* p = s_p;
        if (p == 0) {
          CritSect_EnterAddRef();
          p = s_p;
          if (p == 0) {
            static LogSlot s_slot(0, "weaponencodedecode");
            p = &s_slot;
            s_p = p;
          }
          CritSection_ReleaseRef();
        }
        if (p->Enabled())
          Log_PrintFormatted(p, "decode-recopy %d", (int)nbits);
        owner->Apply(c, 0);
      }
    } else {
      delete c;
    }
  }
}
}
