// STATUS: 26.9% the original keeps a copied HandleEntry and compares against a zeroed register (xor edx/esi) that no C variant reproduced
// sr::Biped::vf64: looks up a handle slot, and if it is live calls the anim state engine.
struct HandleEntry { unsigned check; unsigned value; };
extern HandleEntry g_HandleTable[];                    // 0x011e8cf0
void Anim_UpdateStateEngine();

struct Biped {
  char pad_0[0x354];
  unsigned* slots;                                      // +0x354
  char pad_358[0xc];
  unsigned index_364;                                   // +0x364
  void vf64(int);
};

// FUNCTION: 00967530
void Biped::vf64(int) {
  unsigned* puVar1 = slots + index_364;
  unsigned id = *puVar1 & 0xffff;
  HandleEntry e = g_HandleTable[id];
  if (e.value == *puVar1 && e.value != 0) {
    Anim_UpdateStateEngine();
  }
}
