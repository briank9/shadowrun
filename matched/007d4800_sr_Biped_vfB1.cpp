// STATUS: MATCH
// DOES: [Magic] Sets aside essence for a tech that is always on.
// NAME: sr::Biped::TakeEssenceForTech
// sr::Biped::vfB1: adds `amount` to an obfuscated (XOR-masked or securely stored) counter at +0x940.
void __stdcall Ordinal_5020(unsigned int, unsigned int, unsigned int*);
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);

struct SecureUInt {
  unsigned int key;        // +0x00
  bool secure;             // +0x04
  char pad_5[0x7];
  unsigned int blobA;      // +0x0c
  unsigned int blobB;      // +0x10
  unsigned int masked;     // +0x14
  unsigned int Get() {
    if (secure) {
      unsigned int v;
      Ordinal_5020(blobA, blobB, &v);
      return v;
    }
    return (~key & masked) | (~masked & key);
  }
  void Set(unsigned int v) {
    if (secure) {
      Ordinal_5021(blobA, blobB, v);
      return;
    }
    masked = (~v & key) | (~key & v);
  }
};

namespace sr {
struct Biped {
  char pad_0[0x940];
  SecureUInt counter;      // +0x940
  bool vfB1(int amount);
};

// FUNCTION: 007d4800
bool Biped::vfB1(int amount) {
  counter.Set(counter.Get() + amount);
  return true;
}
}
