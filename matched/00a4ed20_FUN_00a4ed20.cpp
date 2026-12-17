// STATUS: MATCH (12-byte string header: h = (Hdr*)s - 1; s = (char*)(h + 1))
struct StrHdr { int len; int cap; int refs; };
struct WRef9 {
  char* s;
  WRef9* Copy(const WRef9& o);
};

// FUNCTION: 00a4ed20
WRef9* WRef9::Copy(const WRef9& o) {
  StrHdr* h = (StrHdr*)o.s - 1; ++h->refs; s = (char*)(h + 1); return this;
}
