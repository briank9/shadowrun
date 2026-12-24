// STATUS: MATCH
// DOES: [AI] Shuts the AI down: clears its notes and releases what it uses.
// NAME: sr::srAI::Shutdown
struct Obj {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Release();
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Hnd { unsigned h; __forceinline Obj* Get() const { return Resolve(&g_HandleTable[h & 0xffff], h); } };
struct SlotTable { void Slot_DecrementRefAt(int slot); };
SlotTable* Global_GetDat01959DE8();
extern const double g_kMinus10;

namespace gaia { struct MoverAI { void vf04(); }; }
namespace sr {
struct srAI : gaia::MoverAI {
  char pad_0[0x304];
  int slot_304;
  double field_308;
  char pad_310[4];
  int field_314;
  double field_318;
  char pad_320[4];
  int field_324;
  char pad_328[0x380 - 0x328];
  double field_380;
  char pad_388[0x448 - 0x388];
  Hnd field_448;
  void Table_FreeMatchingLocked();
  void vf04();
};

// FUNCTION: 007721b0
void srAI::vf04() {
  field_308 = -10.0;
  field_314 = 0;
  field_380 = 0.0;
  field_318 = 0.0;
  gaia::MoverAI::vf04();
  Global_GetDat01959DE8()->Slot_DecrementRefAt(slot_304);
  slot_304 = -1;
  Obj* o = field_448.Get();
  if (o) o->Release();
  Table_FreeMatchingLocked();
  field_324 = 0;
}
}
