// STATUS: MATCH
// DOES: [Game modes] Takes a value of the character settings and lowers it by the handicap bonus of the player.
// NAME: sr::Biped::GetValueWithHandicap
// sr::Biped::vf77: if the handle at +0xF90 resolves and the global manager exists, returns
// o->field_ac minus the manager's scaled value for the resolved object; otherwise the base VTV::vf77.
struct Target;
struct HandleEntry { Target* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Target* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Target* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Mgr { int Calc_ScaledWithNeighborDelta(Target* t); };
extern Mgr* g_Mgr_0127905c;

struct VTVArg { char pad_0[0xac]; float field_ac; };

struct VTV {
  float vf77(VTVArg* o);
};

struct Biped : VTV {
  char pad_0[0xf90];
  unsigned hF90;
  float vf77(VTVArg* o);
};

// FUNCTION: 007ae3d0
float Biped::vf77(VTVArg* o) {
  Target* t = Resolve(&g_HandleTable[hF90 & 0xffff], hF90);
  if (t == 0) return VTV::vf77(o);
  Mgr* m = g_Mgr_0127905c;
  if (m != 0) return o->field_ac - m->Calc_ScaledWithNeighborDelta(t);
  return VTV::vf77(o);
}
