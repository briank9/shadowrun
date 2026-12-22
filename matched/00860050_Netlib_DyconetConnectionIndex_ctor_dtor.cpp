// STATUS: MATCH
// DOES: [Network] Writes one network update of the world: picks a quality level from the bandwidth, sorts by priority and packs what fits.
// NAME: World::Encode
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
  int pad0,mode;
  char pad8[12];
  unsigned cursor,limit;
  void Read(bool*);
  void Write(bool*);
  void WriteBits(unsigned*, unsigned);
  void WriteByte(unsigned char*, unsigned);
  void Flag(bool& flag) { if (mode == 2) Read(&flag); else Write(&flag); }
  void Put(unsigned v, unsigned bits) { WriteBits(&v, bits); }
  void PutByte(unsigned char v, unsigned bits) { WriteByte(&v, bits); }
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

struct RateInfo {
  char pad0[0x1e0];
  int connected;
  char pad1e4[0x518-0x1e4];
  unsigned rate;
};
struct Peer {
  char pad[0x98];
  Conn conn;
  char padE0[0xb04-0xe0];
  RateInfo* info;
};
struct Network {
  char pad0[0x10d];
  bool host;
  bool Host() const { return host; }
  char pad10e[0x134-0x10e];
  unsigned ms;
};
struct Registry {
  Peer* Find(const Netlib::DyconetConnectionIndex&);
};
extern Network* g_net;
extern Peer* g_peer;
extern Registry g_registry;
extern unsigned g_totalRate, g_totalBudget, g_samples;
extern bool g_override;
extern unsigned g_quality, g_qualityCounts[4];
extern unsigned short g_skipped[],g_encoded[],g_deferred[],g_empty[];
extern unsigned g_itemsWritten, g_itemsEmpty;

struct EncodeCtx {
  double time;
  unsigned ms;
  Netlib::DyconetConnectionIndex key;
  int frame;
  unsigned frameId;
  int serial;
  unsigned char version;
  float delta;
  unsigned quality;
  int local;
  Registry* registry;
  Peer* peer;
  unsigned char flags;
};

struct Component {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void Finish(bool, BitStream*, EncodeCtx*);
  virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual unsigned Size(EncodeCtx*);
  virtual bool Eligible(EncodeCtx*, int);
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21();
  virtual void SetPriority(EncodeCtx*);
  virtual void v23();
  virtual bool SkipFalse(EncodeCtx*);
  virtual void v25();
  virtual bool SkipTrue(EncodeCtx*);
  virtual void WriteData(BitStream*, EncodeCtx*);
  virtual void WriteHeader(BitStream*, EncodeCtx*);
  virtual void WriteIndex(BitStream*, EncodeCtx*, unsigned);
  virtual bool Skip();
  int pad4;
  bool selected;
  char pad9[0x60-9];
  unsigned priority;
  unsigned type;
  unsigned* age;
  char pad6c[0x1d8-0x6c];
  unsigned bits;
};
struct Item;
struct Iter {
  Item* item;
  Component** cur;
  Component** end;
  bool More() const { return cur != end; }
  Component* Next() { return *cur++; }
  Component*& NextRef() { return *cur++; }
};
struct Item {
  int pad0;
  Component** first;
  Component** last;
  // 0085ed80: called, but its body is visible here, so cl knows the iterator does not escape
  __declspec(noinline) void Components(Iter* d) { d->cur = 0; d->end = 0; d->item = this; d->cur = first; d->end = last; }
  void Write(BitStream*, EncodeCtx*);
};
int Compare(const void*, const void*);
void Sort(void*, unsigned, unsigned, int (*)(const void*, const void*));

struct World {
  Item** items;
  int count;
  Component** queue;
  int padC;
  unsigned fixedBits;
  int frame;
  Conn conn;
  int serial;
  int pad64;
  unsigned char version;
  unsigned char flags;
  char pad6a[0xf0-0x6a];
  unsigned frequency;
  bool Encode(BitStream*, bool, float, Peer*);
};

// FUNCTION: 00860050
bool World::Encode(BitStream* s, bool filter, float delta, Peer* peer) {
  Network* net = g_net;
  unsigned ms = net->ms;
  bool sent = false;
  int i;
  EncodeCtx ctx;
  ctx.time = ms / 1000.0;
  ctx.ms = ms;
  ctx.flags = flags;
  ctx.version = version;
  ctx.frame = frame;
  ctx.frameId = frame & 31;
  ctx.serial = serial;
  ctx.local = g_1278c34;
  ctx.registry = &g_registry;
  ctx.key.Set(AsId(&conn)->id);
  ctx.delta = delta;
  if (net->Host()) {
    if (peer) {
      ctx.peer = peer;
      ctx.key.Set(AsId(&peer->conn)->id);
    } else ctx.peer = g_registry.Find(ctx.key);
  } else {
    ctx.peer = g_peer;
    ctx.key.Set(AsId(&g_peer->conn)->id);
  }
  int n = count;
  unsigned remaining = s->limit - s->cursor;
  unsigned itemBits = 0, componentBits = 0;
  if (ctx.version >= 3) {
    itemBits = 80;
    componentBits = 37;
  } else if (ctx.version >= 2) {
    itemBits = 16;
    componentBits = 9;
  }
  unsigned rate = 10000000;
  unsigned tier = 3;
  unsigned budget = rate;
  if (frequency > 0) {
    budget = rate / frequency;
    if (peer && net->Host()) {
      RateInfo* info = peer->info;
      if (info->connected) {
        rate = info->rate;
        budget = rate / frequency;
        if (budget < 1500) tier = 0;
        else if (budget < 2500) tier = 1;
        else if (budget < 5000) tier = 2;
        else tier = 3;
      }
    }
  }
  g_totalRate += rate;
  g_totalBudget += budget;
  ++g_samples;
  if (g_override) tier = g_quality;
  switch (tier) {
    case 0: ++g_qualityCounts[0]; break;
    case 1: ++g_qualityCounts[1]; break;
    case 2: ++g_qualityCounts[2]; break;
    case 3: ++g_qualityCounts[3]; break;
  }
  ctx.quality = tier;
  unsigned perItem = (itemBits + 1) * n, base = fixedBits + componentBits;
  unsigned overhead = base + perItem;
  if (remaining < overhead + 34) {
    static LogSlot* volatile s_p;   // volatile: also keeps cl from sharing stack slots in this function
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot slot(2, "updateEncoding");
        p = &slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled())
      Log_PrintFormatted(p, "Insufficient space in bitstream for timestamp or packet overhead; skipping encoding");
    return false;
  }
  s->Put(ctx.ms, 32);
  s->Put(ctx.quality, 2);
  remaining -= overhead + 34;
  unsigned queued = 0;
  if (!filter) {
    for (i = 0; i < n; ++i) {
      Iter it1;
      items[i]->Components(&it1);
      while (it1.More()) {
        Component* c = it1.Next();
        c->selected = false;
        if (c->Eligible(&ctx, tier*3)) {
          c->priority = c->age[ctx.key.id] + 1;
          c->SetPriority(&ctx);
          queue[queued++] = c;
        } else {
          c->priority = 0;
          c->age[ctx.key.id] = 0;
          ++g_skipped[c->type];
        }
      }
    }
  } else {
    for (i = 0; i < n; ++i) {
      Iter it2;
      items[i]->Components(&it2);
      while (it2.More()) {
        Component* c = it2.Next();
        c->selected = false;
        if (!c->Skip() && c->Eligible(&ctx, tier*3)) {
          c->priority = c->age[ctx.key.id] + 1;
          c->SetPriority(&ctx);
          queue[queued++] = c;
        } else {
          c->priority = 0;
          c->age[ctx.key.id] = 0;
          ++g_skipped[c->type];
        }
      }
    }
  }
  Sort(queue, queued, sizeof(Component*), Compare);
  for (unsigned i = 0; i < queued; ++i) {
    Component* c = queue[i];
    unsigned bits = c->Size(&ctx);
    if (bits + componentBits < remaining) {
      c->age[ctx.key.id] = 0;
      c->bits = bits;
      c->selected = true;
      remaining -= bits + componentBits;
      ++g_encoded[c->type];
    } else {
      ++c->age[ctx.key.id];
      ++g_deferred[c->type];
    }
  }
  for (i = 0; i < n; ++i) {
    Item* item = items[i];
    bool any = false;
    unsigned index = 0;
    Iter scan;
    item->Components(&scan);
    while (scan.More())
      if (scan.NextRef()->selected) any = true;
    if (any) {
      item->Write(s, &ctx);
      ++g_itemsWritten;
      Iter write;
      item->Components(&write);
      while (write.More()) {
        Component* c = write.Next();
        if (c->selected) {
          sent = true;
          if (!c->SkipTrue(&ctx)) { bool value = true; s->Flag(value); }
          c->WriteHeader(s, &ctx);
          c->WriteData(s, &ctx);
          c->WriteIndex(s, &ctx, index);
          c->Finish(true, s, &ctx);
        } else if (!c->SkipFalse(&ctx)) {
          bool value = false;
          s->Flag(value);
        }
        ++index;
      }
      if (ctx.version >= 2) {
        s->PutByte(0xd9, 8);
      }
    } else {
      s->Flag(any);
      ++g_itemsEmpty;
      Iter skip;
      item->Components(&skip);
      while (skip.More())
        ++g_empty[skip.Next()->type];
    }
  }
  return sent;
}
