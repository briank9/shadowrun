// STATUS: MATCH
// DOES: [Network] Probably: goes through a set of world updates and, for each one whose flag is not set, notes which player it belongs to and starts it.
// NAME: NetUpdateSet_UpdateOwners
// FILLER: no-code knob: PRI only puts a barrier behind a test; it makes no code of its own and only settles the registers.
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define PRI(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Player {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(int arg);
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d();
  virtual bool IsFlagSet();
  void Player_UpdateRespawnPose(int arg);
};

struct PlayerArray {
  struct Range {
    PlayerArray* owner;
    Player** first;
    Player** last;
  };
  void Iter_CopyRangeFromContainer(Range* out);
  void Array_CallVirtualIfNotFlag(int arg);
};

// FUNCTION: 0085f180
void PlayerArray::Array_CallVirtualIfNotFlag(int arg) {
  Range range;
  Iter_CopyRangeFromContainer(&range);
Player** it = range.first; Player** end = range.last; PRI(it) while (it != end) { Player* p = *it++; if (!p->IsFlagSet()) { PRI(arg) p->Player_UpdateRespawnPose(arg); p->v03(arg); } } // FILLER: see the header
}
