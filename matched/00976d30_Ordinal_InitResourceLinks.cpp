// STATUS: 51.0% one extra 'mov ebp,eax' (n loaded to eax then copied; original loads n straight into ebp) shifts all later bytes; everything else identical. (Variant with pa/pb=&a[i]/&b[i] scored 77.1% but is structurally further off.)
struct XUID { unsigned lo, hi; };
int __stdcall Ordinal_5020(unsigned lo, unsigned hi, int* out);
int __stdcall Ordinal_5021(unsigned lo, unsigned hi, int v);
inline int Link(const XUID& x, int v) { return Ordinal_5021(x.lo, x.hi, v); }

extern int g_1106ab8;

struct Net {
  void RegisterEventAsync(int* p, int v);   // 0x6304d0
};
extern Net* g_1279fd8;

struct Session {
  char pad_0[0x100];
  int id;
};
struct Iface {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual bool IsReady();
};

struct Slot { XUID x; int v; };
struct Slot2 { int v; XUID x; };

struct Mgr {
  char pad_0[0x120];
  Session* sess;          // 0x120
  int pad_124;
  XUID self;              // 0x128
  int pad_130;
  Slot2 others[4];        // 0x134
  char pad_164[0x38d - 0x164];
  bool active;            // 0x38d
  char pad_38e[0x39c - 0x38e];
  Slot a[50];             // 0x39c
  Slot b[50];             // 0x5f4
  void Init(int idx);
};

// FUNCTION: 00976d30
void Mgr::Init(int idx) {
  if (((Iface*)sess)->IsReady() && active && g_1106ab8 != 0) {
    int n;
    Ordinal_5020(self.lo, self.hi, &n);
    int i = n;
    char* base = (char*)this + i * 12;
    Slot* pa = (Slot*)(base + 0x39c);
    Slot* pb = (Slot*)(base + 0x5f4);
    Ordinal_5021(pa->x.lo, pa->x.hi, sess->id);
    Ordinal_5021(pb->x.lo, pb->x.hi, idx + 1);
    Link(self, i + 1);
    Slot2* e = &others[idx];
    Ordinal_5021(e->x.lo, e->x.hi, 1);
    if (idx == 0x2a)
      g_1279fd8->RegisterEventAsync(&sess->id, 1);
  }
}
