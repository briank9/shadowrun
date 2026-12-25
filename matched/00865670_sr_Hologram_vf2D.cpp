// STATUS: MATCH
// DOES: [Tech] Switches the hologram on or off for a character of another machine: starts or ends its effect only when the state changes.
namespace sr {
struct Reflexes {
  char pad_0[0x2c];
  bool active;
  void vf2D(bool enable, int arg);
};

struct Hologram : Reflexes {
  void SyncStateFromHandle(int value);
  void SetFlagIfTableEntry(int value);
  void vf2D(bool enable, int arg);
};

// FUNCTION: 00865670
void Hologram::vf2D(bool enable, int arg) {
  if (enable) {
    if (!active) SyncStateFromHandle(0);
  } else if (active) {
    SetFlagIfTableEntry(0);
  }
  Reflexes::vf2D(enable, arg);
}
}
