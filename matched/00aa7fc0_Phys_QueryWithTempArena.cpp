// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
// STATUS: 18.5% temp-arena allocs, loop and frees present; register allocation, frame layout and the vec field offsets still differ
// Phys_QueryWithTempArena: __thiscall(items, count), temp arrays from the TLS arena, recursion guard at +0x80
struct Phys;

struct Arena {
  virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
  virtual void* Alloc(unsigned n);     // slot 5 (+0x14)
  virtual void OnPop(unsigned m);      // slot 6 (+0x18)
  char pad_4[0x1c];
  unsigned cur;                        // +0x20
  unsigned pad_24;
  unsigned mark;                       // +0x28
  unsigned limit;                      // +0x2c
  void FreeBlock(void* p, unsigned n, int tag);
};

struct Body {
  virtual void v0(); virtual void v1(); virtual void v2();
  virtual unsigned GetKey();           // slot 3 (+0xc)
  virtual void v4();
  virtual void Setup(void* buf);       // slot 5 (+0x14)
  void RefInc();
  void Finish();
  char pad_4[4];
  Phys* owner;                         // +0x8
  char pad_c[0xc];
  unsigned key;                        // +0x18
};

struct Target { void Append(void* rec); void Rebuild(); };
struct Sub { virtual void a0(); virtual void a1(); virtual void a2(); virtual void Query(void* a, unsigned* b, void* c); };
struct PairSet { void ProcessPairs(void* a, unsigned b, unsigned c); };

struct Rec { unsigned char tag; unsigned char pad_1[7]; void* items; unsigned short count; };
struct TempVec { void* data; unsigned count; unsigned cap; unsigned mark; };
struct PtrVec { Body** data; unsigned count; unsigned cap; };

extern void* (__stdcall* TlsGetValue_exref)(unsigned long);
extern unsigned long DAT_0195b754;
void __cdecl Buffer_GrowDoubleCopy(PtrVec* v, int elem);
void __cdecl Notify_Owner(Phys* self, Body* b);

struct Phys {
  char pad_0[0x54];
  Sub* sub54;          // +0x54
  PairSet* pairs58;    // +0x58
  char pad_5c[0x10];
  unsigned f6c;        // +0x6c
  char pad_70[8];
  Target* tgt78;       // +0x78
  unsigned f7c;        // +0x7c
  unsigned f80;        // +0x80
  unsigned f84;        // +0x84
  char f88;            // +0x88
  char pad_89[0x5f];
  PtrVec e8;           // +0xe8
  char pad_f4[0x214];
  unsigned f308;       // +0x308
  void QueryWithTempArena(Body** items, unsigned count);
};

static inline Arena* TlsArena() { return (Arena*)TlsGetValue_exref(DAT_0195b754); }

static inline void TempPop(TempVec* v, unsigned elem) {
  Arena* t = TlsArena();
  t->cur = v->mark;
  if (v->mark == t->mark) t->OnPop(v->mark);
  if ((int)v->cap >= 0) {
    TlsArena()->FreeBlock(v->data, (v->cap & 0x3fffffff) * elem, 0x15);
  }
}

// FUNCTION: 00aa7fc0
void Phys::QueryWithTempArena(Body** items, unsigned count) {
  if (f84 + f80 != 0) {
    Rec r;
    r.tag = 0xf;
    r.items = items;
    r.count = (unsigned short)count;
    tgt78->Append(&r);
    return;
  }
  f80 = f80 + 1;

  TempVec a;
  a.data = 0; a.count = 0; a.cap = 0x80000000;
  {
    Arena* t = TlsArena();
    unsigned n = (count * 4 + 0x10) & 0xfffffff0;
    unsigned nw = t->cur + n;
    if (t->limit < nw) a.data = t->Alloc(n);
    else { a.data = (void*)t->cur; t->cur = nw; }
  }
  a.mark = (unsigned)a.data;
  a.count = count;
  a.cap = count | 0x80000000;

  TempVec b;
  b.data = 0; b.count = 0; b.cap = 0x80000000;
  {
    Arena* t = TlsArena();
    unsigned n = count * 0x20 + 0x10;
    unsigned nw = t->cur + n;
    if (t->limit < nw) b.data = t->Alloc(n);
    else { b.data = (void*)t->cur; t->cur = nw; }
  }
  b.mark = (unsigned)b.data;
  b.count = count;
  b.cap = count | 0x80000000;

  if ((int)count > 0) {
    unsigned i = 0;
    do {
      Body* body = items[i];
      if (body->key == 0) body->key = body->GetKey();
      body->owner = this;
      ((Body**)a.data)[i] = (Body*)((char*)body + 0x24);
      body->Setup((char*)b.data + i * 0x20);
      body->RefInc();
      if (e8.count == (e8.cap & 0x3fffffff)) Buffer_GrowDoubleCopy(&e8, 4);
      e8.data[e8.count] = body;
      e8.count = e8.count + 1;
      Notify_Owner(this, body);
      body->Finish();
      i = i + 1;
    } while (i < count);
  }

  TempVec s;
  s.data = 0; s.count = 0; s.cap = 0x80000000;
  {
    Arena* t = TlsArena();
    unsigned n = (f308 * 8 + 0x10) & 0xfffffff0;
    unsigned nw = t->cur + n;
    if (t->limit < nw) s.data = t->Alloc(n);
    else { s.data = (void*)t->cur; t->cur = nw; }
  }
  s.mark = (unsigned)s.data;
  s.cap = f308 | 0x80000000;

  sub54->Query(&b.data, &a.count, &s.data);
  unsigned extra = f6c ? f6c + 8 : 0;
  pairs58->ProcessPairs(a.data, count, extra);

  f80 = f80 - 1;
  if (f80 == 0 && f7c != 0 && f88 == 0) {
    f7c = 0;
    tgt78->Rebuild();
  }

  TempPop(&s, 8);
  TempPop(&b, 0x20);
  TempPop(&a, 4);
}
