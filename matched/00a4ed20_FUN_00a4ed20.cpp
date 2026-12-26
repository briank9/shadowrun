// STATUS: MATCH (12-byte string header: h = (Hdr*)s - 1; s = (char*)(h + 1))
// DOES: [Core] Counts up the value at -0x04 of the argument, stores the value behind the argument at +0x00 and returns the object.
// NAME: Value_Advance_00a4ed20
struct StrHdr { int len; int cap; int refs; };
struct WRef9 {
  char* s;
  WRef9* Copy(const WRef9& o);
};

// FUNCTION: 00a4ed20
WRef9* WRef9::Copy(const WRef9& o) {
  StrHdr* h = (StrHdr*)o.s - 1; ++h->refs; s = (char*)(h + 1); return this;
}
