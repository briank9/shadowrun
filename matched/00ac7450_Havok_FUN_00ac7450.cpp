// STATUS: MATCH
// DOES: [Physics] Tells whether one entry comes before another, by the number of their bodies (for sorting).
// NAME: hkCompare_EntityUid_00ac7450
struct Deep98 { char pad_0[0x98]; unsigned v98; };
struct Mid4c { Deep98* d0; };
struct Top4c { char pad_0[0x4c]; Mid4c* m4c; };

// FUNCTION: 00ac7450
void Cmp98(unsigned char* out, Top4c* a, Top4c* b) {
  *out = a->m4c->d0->v98 < b->m4c->d0->v98;
}
