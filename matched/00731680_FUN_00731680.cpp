// STATUS: MATCH - wrong parameter count (ret N of the original), index into 32-byte member sets
// DOES: [Rendering] Destroys the four textures of one picture of a movie.
struct Member { virtual ~Member(); };
struct MemberSet { Member* a; Member* b; Member* c; Member* d; int pad_10[4]; };
struct MemberSetOwner731 {
  char pad_0[0x2c];
  MemberSet sets[1];
  void ReleaseSet(int i);
};
// FUNCTION: 00731680
void MemberSetOwner731::ReleaseSet(int i) {
  delete sets[i].a;
  delete sets[i].b;
  delete sets[i].c;
  delete sets[i].d;
  sets[i].a = 0;
  sets[i].c = 0;
  sets[i].b = 0;
  sets[i].d = 0;
}
