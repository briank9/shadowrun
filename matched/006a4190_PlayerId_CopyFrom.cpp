// STATUS: MATCH
// DOES: [Network] Stores the statistics of a player in the packed state of a match.
// NAME: PCNetwork::MatchState::AddPlayer
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Big { int d[0x3a]; };
struct Small { int a, b, c, d, e, f;
  Small& operator=(const Small& o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; return *this; } };
struct Key { int d[4]; };
struct MapA { Big& Get(const Key& k); };
struct MapB { Small& Get(const Key& k); };
struct Src {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24();
  virtual Big* GetBig();                               // +0x64
  virtual void v26();
  virtual Small* GetSmall();                           // +0x6c
  int pad_4[3];
  Key key;                                             // +0x10
};
struct Obj {
  int pad_0[2];
  MapB b;                                              // +0x8
  int pad_9[2];
  MapA a;                                              // +0x14
  void CopyFrom(Src* s);
};

// FUNCTION: 006a4190
void Obj::CopyFrom(Src* s) {
  Big* big = s->GetBig();
  Small* sm = s->GetSmall();
  const Key& k = s->key;
  a.Get(k) = *big;
  if (sm) {
    b.Get(k) = *sm;
    Mem_FreeOrRelease(sm, g_heap);
  }
  Mem_FreeOrRelease(big, g_heap);
}
