// STATUS: MATCH
// DOES: [Magic] Gives back the essence that was set aside for a tech.
// NAME: sr::Biped::ReturnEssenceFromTech
// sr::Biped::vfB2: subtracts `amount` from an obfuscated (XOR-masked or securely stored) counter at +0x940.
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
  bool vfB2(int amount);
};

// FUNCTION: 007d4890
bool Biped::vfB2(int amount) {
  counter.Set(counter.Get() - amount);
  return true;
}
}
