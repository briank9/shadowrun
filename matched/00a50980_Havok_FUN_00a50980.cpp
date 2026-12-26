// FLAGS: /O2 /Gy /EHsc
// STATUS: MATCH
// DOES: [Text] Assigns a text object to another one: both share the memory from then on.
// NAME: hkString_Assign_00a50980
// Ref-counted buffer assignment: take a reference on the source buffer, drop the old one (destroy at zero), store the new pointer, return this.
struct Hdr {
  int a0;
  int a4;
  int count;
  void Destroy();
};
inline Hdr* HdrOf(char* d) { return (Hdr*)(d - 0xc); }
struct Buf {
  char* data;
  Buf& Assign(const Buf& s);
};
// FUNCTION: 00a50980
Buf& Buf::Assign(const Buf& s) {
  Hdr* nh = HdrOf(s.data);
  nh->count += 1;
  char* nw = (char*)nh + 0xc;
  Hdr* old = HdrOf(data);
  if (--old->count < 0) old->Destroy();
  data = nw;
  return *this;
}
