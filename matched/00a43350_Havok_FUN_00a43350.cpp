// STATUS: MATCH
// DOES: [Animation] Checks that the marks of the bones of a pose agree with each other.
// NAME: hkaPose::checkConsistency
struct Hdr { char pad0[0x10]; int n; };
struct Flags {
  Hdr* h;                 // +0x00
  char pad1[0x1c - 4];
  unsigned char* f;       // +0x1c
  char pad2[0x8];
  unsigned char b28;      // +0x28
  unsigned char b29;      // +0x29
  unsigned char* Check(unsigned char* out);
};
// FUNCTION: 00a43350
unsigned char* Flags::Check(unsigned char* out) {
  int n = h->n;
  int i;
  for (i = 0; i < n; ++i) {
    if (f[i] & 1) {
      if (f[i] & 2) goto fail;
    }
  }
  if (b29) {
    for (i = 0; i < n; ++i) if (f[i] & 1) goto fail;
  }
  if (b28) {
    for (i = 0; i < n; ++i) if (f[i] & 2) goto fail;
  }
  *out = 1;
  return out;
fail:
  *out = 0;
  return out;
}
