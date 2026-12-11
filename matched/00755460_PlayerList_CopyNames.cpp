// STATUS: 78.4% structure/frame/EH identical; t (vf90 result) should be loaded into ebx per iteration and live at [esp+0x18] with the WS in the dead d slot - ours puts t in the d slot and hoists the InterlockedDecrement import into ebx. 'volatile self' keeps this on the stack like the original
// PlayerList_CopyNames (0x755460): under the net lock copies the two player slots from the game's sub-object
// (state 7 only), then clears the two name buffers and fills them from the obfuscated name table of g_net->vf90().
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* d, unsigned n, const wchar_t* s);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                     // 0x11e86d8

void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS& operator=(const wchar_t* p);                        // 0x467860
  bool IsBlank() const;                                   // 0x466dc0
  ~WS() throw() {
    if (s != 0 && InterlockedDecrement((long volatile*)((char*)s - 4)) == 0)
      Mem_FreeOrRelease((char*)s - 4, g_heap);
  }
};

struct ObfField { int v; const wchar_t* Decode() const; };  // 0x4ea990

struct NameTable {
  char pad[0x12c];
  ObfField names[16];             // +0x12c
};
struct Net {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual NameTable* GetTable();  // 0x90
};
extern Net* g_net;                                        // 0x1277b7c

struct Sub { char pad[0xa4]; int x[2]; int y[2]; unsigned char z[2]; };
struct Game {
  Sub* GetSub();                  // 0x680cd0
  char pad[0x68];
  int state;                      // +0x68
};
extern Game g_game;               // 0x193e520

struct Data {
  int f0;
  unsigned a[2];                  // +4
  int b[2];                       // +0xc
  int c[2];                       // +0x14
  char pad1c[0x1997c - 0x1c];
  wchar_t names[2][0x104];        // +0x1997c
  int pad19d8c[2];
  bool ready;                     // +0x19d94
};

struct PlayerList {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
  virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
  virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
  virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
  virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
  virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
  virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
  virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
  virtual int Count();            // 0xd0
  void CopyNames(Data* d);
};

// FUNCTION: 00755460
void PlayerList::CopyNames(Data* d) {
  PlayerList* volatile self = this;
  {
    NetLock lock;
    if (g_game.state != 7) return;
    Sub* s = g_game.GetSub();
    d->ready = true;
    int i = 0;
    do {
      d->a[i] = s->x[i];
      d->b[i] = s->y[i];
      d->c[i] = s->z[i];
    } while (++i < 2);
  }
  NameTable* t = g_net->GetTable();
  if (t == 0) return;
  wchar_t* p = d->names[0];
  for (int n = 2; n != 0; n--) { wcscpy_s(p, 0x104, L""); p += 0x104; }
  for (int i = 0; i < self->Count(); i++) {
    unsigned* pa = &d->a[i];
    wchar_t* dst = d->names[i];
    WS s;
    if (*pa >= 10) s = t->names[1].Decode();
    unsigned a = *pa;
    const ObfField* f = &t->names[0];
    if (a) f = &t->names[a];
    s = f->Decode();
    if (!s.IsBlank()) wcscpy_s(dst, 0x104, s.s);
  }
}
