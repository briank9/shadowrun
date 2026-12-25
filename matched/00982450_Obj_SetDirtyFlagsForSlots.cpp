// STATUS: MATCH
// DOES: [Magic] Stores in the network record of a magic whether it is in use, for all 32 players or in the common record, and notes a change.
// Obj_SetDirtyFlagsForSlots: gets a slot index from the object (vslot 0x14). If the global mode flag is set,
// updates that slot in all 32 rows, otherwise only the local row; a changed value sets the slot's dirty flag.
struct Src {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
  virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual int GetSlot();
};
struct Globals { char pad_0[0x10d]; char allRows; };
extern Globals* g_globals;

struct Slot {
  char val;
  char pad_1[0x1f];
  int dirty;
};

struct Self {
  char pad_0[0x27c];
  Slot local[9];        // +0x27c
  Slot rows[32][9];     // +0x3c0
  void Obj_SetDirtyFlagsForSlots(Src* s, char v);
};

// FUNCTION: 00982450
void Self::Obj_SetDirtyFlagsForSlots(Src* s, char v)
{
  int i = s->GetSlot();
  if (g_globals->allRows) {
    for (int r = 0; r < 32; r++) {
      Slot& sl = rows[r][i];
      if (sl.val != v) {
        sl.dirty = 1;
        sl.val = v;
      }
    }
    return;
  }
  if (local[i].val != v) {
    local[i].dirty = 1;
    local[i].val = v;
  }
}
