// STATUS: MATCH
// DOES: [Network] Reads a world update from a packet and applies it.
// NAME: sr::NewWorldUpdate::Decode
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
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

struct BitStream {
  void ReadBits(unsigned* out, int bits);
};

struct IdHolder { unsigned id; };
struct ConnBase { char pad[0x44]; };
struct Conn : ConnBase, IdHolder {};
inline const IdHolder* AsId(const Conn* c) { return c; }

namespace Netlib {
struct DyconetConnectionIndex {
  virtual void vf00();
  char buf[0x40];
  unsigned id;
  DyconetConnectionIndex() {}
  void Set(unsigned i) { id = i; buf[0] = 0; }
};
}

extern int g_1278c34;
extern int g_193e520;

struct World;

struct DecodeCtx {
  float f0;
  int pad_4[3];
  double time;
  Netlib::DyconetConnectionIndex key;
  int f60;
  unsigned f64;
  int f68;
  unsigned char f6c;
  unsigned char f6d;
  short f6e;
  World* world;
  float f74;
  unsigned f78;
  int f7c;
  int* f80;
  
};

struct Item {
  void Decode(BitStream* s, DecodeCtx* ctx);
};

struct Peer {
  char pad[0x98];
  Conn conn;
};

struct World {
  Item** items;
  int count;
  char pad_8[0xc];
  int f14;
  Conn conn;
  int f60;
  int pad_64;
  unsigned char f68;
  unsigned char f69;
  void Decode(BitStream* s, short a, float b, Peer* peer);
};

// FUNCTION: 00860880
void World::Decode(BitStream* s, short a, float b, Peer* peer) {
  DecodeCtx ctx;
  ctx.key.Set(AsId(&conn)->id);
  ctx.f6d = f69;
  ctx.f60 = f14;
  ctx.f64 = f14 & 0x1f;
  ctx.f68 = f60;
  ctx.f6c = f68;
  ctx.f0 = 0.0f;
  ctx.f7c = g_1278c34;
  ctx.f80 = &g_193e520;
  ctx.f6e = a;
  ctx.world = this;
  ctx.f74 = b;
  if (peer) ctx.key.Set(AsId(&peer->conn)->id);
  unsigned ms = 0;
  s->ReadBits(&ms, 0x20);
  ctx.time = ms / 1000.0;
  unsigned v;
  s->ReadBits(&v, 2);
  ctx.f78 = v;
  if (peer) {
    static LogSlot* s_p1;
    LogSlot* p = s_p1;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p1;
      if (p == 0) {
        static LogSlot s_slot1(0, "updateDecoding");
        p = &s_slot1;
        s_p1 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Decoding NetWorldUpdate from connectionID=%u (encoded at %u ms)", ctx.key.id, ms);
  } else {
    static LogSlot* s_p2;
    LogSlot* p = s_p2;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p2;
      if (p == 0) {
        static LogSlot s_slot2(0, "updateDecoding");
        p = &s_slot2;
        s_p2 = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Decoding NetWorldUpdate from connectionID=??? (encoded at %u ms)", ms);
  }
  int n = count;
  for (int i = 0; i < n; i++) items[i]->Decode(s, &ctx);
}
