// STATUS: MATCH
// DOES: [Weapons] Mission script action that takes a given weapon from a character: he drops it, or it is removed when he is in a special state.
// NAME: sr::Action_Weapon::TakeWeapon
struct Id {
  int a, b;
  bool operator==(const Id& o) const { return a == o.a && b == o.b; }
  bool operator!=(const Id& o) const { return a != o.a || b != o.b; }
};
extern Id g_nullId;

struct Item {
  virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20();
  virtual void V54();
  char pad_4[0x1c];
  Id id;
};
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Item* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Item* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

typedef unsigned char SlotIdx;

struct Table {
  unsigned* GetSlotPtr(SlotIdx i);   // 0x93f0a0
  virtual void v0();
};
struct TableV : Table {};

struct Owner {
  virtual void s000(); virtual void s001(); virtual void s002(); virtual void s003(); virtual void s004(); virtual void s005(); virtual void s006(); virtual void s007();
  virtual void s008(); virtual void s009(); virtual void s010(); virtual void s011(); virtual void s012(); virtual void s013(); virtual void s014(); virtual void s015();
  virtual void s016(); virtual void s017(); virtual void s018(); virtual void s019(); virtual void s020(); virtual void s021(); virtual void s022(); virtual void s023();
  virtual void s024(); virtual void s025(); virtual void s026(); virtual void s027(); virtual void s028(); virtual void s029(); virtual void s030(); virtual void s031();
  virtual void s032(); virtual void s033(); virtual void s034(); virtual void s035(); virtual void s036(); virtual void s037(); virtual void s038(); virtual void s039();
  virtual void s040(); virtual void s041(); virtual void s042(); virtual void s043(); virtual void s044(); virtual void s045(); virtual void s046(); virtual void s047();
  virtual void s048(); virtual void s049(); virtual void s050(); virtual void s051(); virtual void s052(); virtual void s053(); virtual void s054(); virtual void s055();
  virtual void s056(); virtual void s057(); virtual void s058(); virtual void s059(); virtual void s060(); virtual void s061(); virtual void s062(); virtual void s063();
  virtual void s064(); virtual void s065(); virtual void s066(); virtual void s067(); virtual void s068(); virtual void s069(); virtual void s070(); virtual void s071();
  virtual void s072(); virtual void s073(); virtual void s074(); virtual void s075(); virtual void s076(); virtual void s077(); virtual void s078(); virtual void s079();
  virtual void s080(); virtual void s081(); virtual void s082(); virtual void s083(); virtual void s084(); virtual void s085(); virtual void s086(); virtual void s087();
  virtual void s088(); virtual void s089(); virtual void s090(); virtual void s091(); virtual void s092(); virtual void s093(); virtual void s094(); virtual void s095();
  virtual void s096(); virtual void s097(); virtual void s098(); virtual void s099(); virtual void s100(); virtual void s101(); virtual void s102(); virtual void s103();
  virtual void s104(); virtual void s105(); virtual void s106(); virtual void s107(); virtual void s108(); virtual void s109(); virtual void s110(); virtual void s111();
  virtual void s112(); virtual void s113(); virtual void s114(); virtual void s115(); virtual void s116(); virtual void s117(); virtual void s118(); virtual void s119();
  virtual void s120(); virtual void s121(); virtual void s122(); virtual void s123(); virtual void s124(); virtual void s125(); virtual void s126(); virtual void s127();
  virtual void s128(); virtual void s129(); virtual void s130(); virtual void s131(); virtual void s132(); virtual void s133(); virtual void s134(); virtual void s135();
  virtual void s136(); virtual void s137(); virtual void s138(); virtual void s139(); virtual void s140(); virtual void s141(); virtual void s142(); virtual void s143();
  virtual void s144(); virtual void s145(); virtual void s146(); virtual void s147(); virtual void s148(); virtual void s149(); virtual void s150(); virtual void s151();
  virtual void s152(); virtual void s153(); virtual void s154(); virtual void s155(); virtual void s156();
  virtual void s157(); virtual void s158(); virtual void Apply(Item* it); // 0x27c
  unsigned* GetSlotPtr(SlotIdx i);   // 0x93f0a0
  bool Flag9c9(int v);   // 0x7ab1a0
  bool Flag9ca(int v);   // 0x7ab1b0
};

struct Sub { int Resolve(); };  // 0x6fd750

struct Obj {
  char pad_0[0x60];
  Id id;
  void ApplyPendingState(Owner* o);
};

// FUNCTION: 008315e0
void Obj::ApplyPendingState(Owner* o)
{
  if (id != g_nullId) {
    int v = ((Sub*)((char*)o + 0x1c))->Resolve();
    SlotIdx i;
    i = 0;
    do {
      unsigned* ph = o->GetSlotPtr(i);
      Item* it = Resolve(&g_HandleTable[*ph & 0xffff], *ph);
      if (it && it->id == id) {
        if (!o->Flag9c9(v) && !o->Flag9ca(v)) {
          o->Apply(it);
          return;
        }
        it->V54();
        return;
      }
      i++;
    } while (i < 4);
  }
}
