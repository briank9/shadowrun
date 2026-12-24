// STATUS: MATCH
// DOES: [Network] Tells whether the health of an object must be sent to a player again.
// NAME: sr::ObjectDamageUpdate::IsDue
struct NetId { int lo; int hi; };
inline bool operator==(const NetId& a, const NetId& b) { return a.lo == b.lo && a.hi == b.hi; }
struct IdHolder : NetId { };
struct IdOwnerPad { char pad_0[0x48]; };
struct IdOwner : IdOwnerPad, IdHolder { };
struct Peer { char pad_0[0x48]; IdOwner owner; };
struct Ctx {
  double time;
  char pad_8[0x48];
  int slot;          // +0x50
  char pad_54[0x20];
  Peer* peer;        // +0x74
};
extern const double g_sendInterval;   // 0xf56b60
extern const double g_sendBias;       // 0xf0b028
extern float g_rateTable[][12];       // 0x1959768

namespace sr {
struct ObjectDamageUpdate {
  char pad_0[0xa];
  bool owned;              // +0xa
  char pad_b[0x4d];
  NetId id;                // +0x58
  char pad_60[0x4];
  int rateRow;             // +0x64
  char pad_68[0x8];
  bool dirty[0x20];        // +0x70
  double lastSent[8];      // +0x90
  bool vf0F(Ctx* c, int kind);
};

// FUNCTION: 0097db00
bool ObjectDamageUpdate::vf0F(Ctx* c, int kind) {
  int slot = c->slot;
  bool d = dirty[slot];
  if (owned) {
    IdOwner* o = &c->peer->owner;
    IdHolder* h = o;
    if (id == *h && c->time - lastSent[slot] - g_sendBias > g_sendInterval)
      goto check;
  }
  if (d) return false;
check:
  if (c->time - lastSent[slot] - g_rateTable[rateRow][kind] > g_sendInterval)
    return true;
  return false;
}
}
