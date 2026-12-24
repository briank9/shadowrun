// STATUS: MATCH
// DOES: [App] Deletes the textures for the pictures of a movie.
// NAME: MoviePlayer_ReleaseTextures
// Loop body written with repeated slots[i].q.x expressions (a Quad& reference or inline Clear() picks a different IV base).
struct RefObj { virtual ~RefObj(); };

struct Quad {
  RefObj* a; RefObj* b; RefObj* c; RefObj* d;
  void Clear() {
    delete a; delete b; delete c; delete d;
    a = 0; c = 0; b = 0; d = 0;
  }
};

struct Slot {
  char pad_0[0x10];
  Quad q;          // +0x10
};

struct Owner {
  char pad_0[0x1c];
  Slot slots[2];   // +0x1c
  char pad_5c[0x10];
  Quad q;          // +0x6c
  void ReleaseAllRefs();
};

// FUNCTION: 00731740
void Owner::ReleaseAllRefs()
{
  for (int i = 0; i < 2; i++) {
    delete slots[i].q.a; delete slots[i].q.b; delete slots[i].q.c; delete slots[i].q.d;
    slots[i].q.a = 0; slots[i].q.c = 0; slots[i].q.b = 0; slots[i].q.d = 0;
  }
  q.Clear();
}
