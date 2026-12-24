// STATUS: MATCH (byte-exact over the real 159 bytes, 0x68fff0-0x69008e; check.py prints 75.5% only because src/Shadowrun_exe_functions.tsv has a bogus entry 0x00690068 sr::MultipassSnapshot::vf08 inside this function, cutting the original at 120 bytes; verified with matched/scratch/big_124_full.py)
// Message ctor body: {handle,0} + Range{0x80000000,0,0x80000000} + empty UserIndex + Range + Sub copy (null-checked Pair* then NameBase copy, dead base vptr kept) + 4 args.
// FLAGS: /O2 /Gy /EHsc
// DOES: [Network] Creates the request for places in a party.
// NAME: PCNetwork::PartyJoinReserveMessage::PartyJoinReserveMessage_Send
extern unsigned DAT_0193f750;
extern char NameBase_vftable;
extern char UserIndex_vftable;
extern char Sub_vftable;
extern char Moniker_vftable;

struct Name { char c[0x40]; };
struct NameBase {
  void* vptr;
  Name name;
  void CopyFrom(const NameBase& o) { vptr = &NameBase_vftable; name = o.name; }
};
struct IdxBase { unsigned idx; };
struct Pair { unsigned a, b; };
struct Src : NameBase, IdxBase, Pair {};

struct UserIndex : NameBase {
  void InitEmpty() { name.c[0] = 0; vptr = &UserIndex_vftable; }
};
struct Range {
  unsigned lo;
  unsigned n;
  unsigned hi;
  void Init() { lo = 0x80000000; n = 0; hi = 0x80000000; }
};
struct Sub : NameBase {
  unsigned idx;
  Pair pair;
  void Init(const Pair* p, const NameBase& n) {
    pair = *p;
    CopyFrom(n);
    vptr = &Sub_vftable;
  }
};

struct Moniker {
  void* vptr;
  struct HV { unsigned h; unsigned z; void Set() { h = DAT_0193f750; z = 0; } } hv;
  Range r1;
  UserIndex ui;
  Range r2;
  Sub sub;
  unsigned b;
  char c;
  unsigned d;
  unsigned short e;
  Moniker* ctor_dtor(Src* a, unsigned b, char c, unsigned d, unsigned short e);
};

// FUNCTION: 0068fff0
Moniker* Moniker::ctor_dtor(Src* a, unsigned b_, char c_, unsigned d_, unsigned short e_) {
  hv.Set();
  r1.Init();
  ui.InitEmpty();
  r2.Init();
  vptr = &Moniker_vftable;
  sub.Init(a, *a);
  b = b_;
  c = c_;
  d = d_;
  e = e_;
  return this;
}
