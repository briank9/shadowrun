// STATUS: MATCH
// DOES: [Core] Stores a protected number: in a protected buffer of the LIVE library when the flag at offset 4 is set, else at offset 0x14, combined with the key at offset 0 by exclusive or.
// FLAGS: /O2 /Gy
void __stdcall Ordinal_5021(unsigned int, unsigned int, unsigned int);
__forceinline unsigned Enc(unsigned v, unsigned k) { return (~k & v) | (~v & k); }
struct SecureFloat {
  unsigned int key;
  bool secure;
  char pad_5[0x7];
  unsigned int blobA;
  unsigned int blobB;
  unsigned int masked;
  void Set(unsigned bits);
};
void SecureFloat::Set(unsigned bits) {
  if (secure) {
    Ordinal_5021(blobA, blobB, bits);
    return;
  }
  masked = Enc(bits, key);
}
// FUNCTION: 008629f0 ?Set@SecureFloat@@QAEXI@Z
