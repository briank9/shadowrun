// STATUS: MATCH
// DOES: [Network] Joins a match by its address, when the session behind the address is known.
// NAME: sr::srApplication::JoinSessionByAddress
struct UserIndex { unsigned v; };

struct KeyBuf {
  KeyBuf();    // 0x67e600
  ~KeyBuf();   // 0x67b7b0
  int f0;
  int f4;
  int f8;
  int fc;
  int f10;
  int f14;           // +0x14
  char pad_18[0x108];
  char a120[0xc8];   // +0x120
};

struct ClassHolder {
  bool Wrap(int* name, KeyBuf* k);   // 0x679b10
};
extern ClassHolder* g_holder;

struct Reader {
  ClassHolder* h;
  KeyBuf kb;
  Reader() : h(g_holder) {}
  bool Read(int* name) { return h->Wrap(name, &kb); }
};

struct Conn {
  void Join(UserIndex* idx, int* type, int* a, int* b, void* c, bool flag);   // 0x786ec0
  void Create(UserIndex* idx, int* type, int* a);
};

// FUNCTION: 00787a70
void Conn::Create(UserIndex* idx, int* type, int* a)
{
  if (*type != 0) return;
  ClassHolder* h = g_holder;
  KeyBuf kb;
  if (h->Wrap(a, &kb)) {
    int one = 1;
    Join(idx, type, &one, &kb.f14, kb.a120, false);
  }
}
