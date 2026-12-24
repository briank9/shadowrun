// STATUS: MATCH
// DOES: [Network] Puts the state of the match into the 18 LIVE values that other players see when they search for a match.
// NAME: sr::GameStatus::WriteToSession
struct SlotObj {
  void SetSlot(int idx, int value);   // 0x63b2b0
  void SetEntry(int idx, int value);  // 0x63b2d0
};
extern int g_curPlayer;          // 0x193e528
extern SlotObj* g_slotObjs[];    // 0x153cdc0

struct Config {
  int pad_0;
  int f4, f8, fc, pad_10, f14, f18, f1c, f20, pad_24, f28, pad_2c, f30, f34, pad_38[2], f40, f44, f48, f4c, f50;
  char pad_54;
  unsigned char f55, f56;
  char pad_57;
  int f58;
  void Push();
};

// FUNCTION: 00951b90
void Config::Push() {
  SlotObj* o = g_slotObjs[g_curPlayer];
  o->SetSlot(1, f4);
  o->SetEntry(0, f8);
  o->SetSlot(2, f55);
  o->SetSlot(3, f56);
  o->SetSlot(4, fc);
  o->SetSlot(5, f14);
  o->SetSlot(0x27, f18);
  o->SetSlot(0x28, f1c);
  o->SetSlot(8, f48);
  o->SetSlot(9, f4c);
  o->SetSlot(10, f50);
  o->SetSlot(0xb, f20);
  o->SetSlot(0xc, f28);
  o->SetSlot(0xd, f30);
  o->SetSlot(0xe, f34);
  o->SetSlot(0xf, f40);
  o->SetSlot(0x10, f44);
  o->SetSlot(0x11, f58);
}
