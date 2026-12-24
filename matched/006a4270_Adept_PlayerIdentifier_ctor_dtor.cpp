// STATUS: MATCH
// DOES: [Network] Reads the packed state of a match, with teams and players, from a message.
// NAME: PCNetwork::MatchState::Read
// Record::Serialize(Stream*): bits/bools, a counted int map, then two PlayerIdentifier-keyed maps until a null id.
namespace Adept {
struct Hd {
  unsigned a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct IdData {
  char name[0x44];   // +0x4
  Hd hd;             // +0x48
  IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
  virtual void v0();
  bool IsNull() const { return hd.a == 0 && hd.b == 0x80000000; }
};
}
using Adept::PlayerIdentifier;

struct Stream {
  char pad_0[4];
  int mode;   // +0x4
  void SerBits(void* p, int bits);            // 0x65da30
  void SerBitsU(unsigned* p, int bits);       // 0x65d6a0
  void ReadBool(char* p);                     // 0x65cca0
  void WriteBool(char* p);                    // 0x65cc60
  void ReadId(PlayerIdentifier* p);           // 0x67a080
  void WriteId(PlayerIdentifier* p);          // 0x67a060
  void ReadU64(unsigned __int64* p);          // 0x67a0b0
  void WriteU64(unsigned __int64* p);         // 0x67a0a0
};

inline void SerBool(Stream* s, char* p) { if (s->mode == 2) s->ReadBool(p); else s->WriteBool(p); }
inline void SerId(Stream* s, PlayerIdentifier* p) { if (s->mode == 2) s->ReadId(p); else s->WriteId(p); }
inline void SerU64(Stream* s, unsigned __int64* p) { if (s->mode == 2) s->ReadU64(p); else s->WriteU64(p); }

void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                           // 0x11e86d8
int* __cdecl ReadNewValue(Stream* s);          // 0x51fce0

struct Triple { unsigned __int64 a, b, c; };
struct Value { void Serialize(Stream* s); };   // 0x6a2a30

struct IntMap { int& operator[](const int& k); };                       // 0x6a4120
struct ValueMap { Value& operator[](const PlayerIdentifier& k); };      // 0x6a4040
struct TripleMap { Triple* FindOrInsert(const PlayerIdentifier& k); };  // 0x6a3f90

struct Record {
  char f0;
  char pad_1[3];
  char b4;
  char b5;
  char pad_6[2];
  TripleMap m8;
  char pad_9[0x14 - 0x9];
  ValueMap m14;
  char pad_15[0x20 - 0x15];
  IntMap m20;
  void Serialize(Stream* s);
};

// FUNCTION: 006a4270
void Record::Serialize(Stream* s) {
  s->SerBits(this, 8);
  SerBool(s, &b4);
  SerBool(s, &b5);
  unsigned n = 0;
  s->SerBitsU(&n, 4);
  for (unsigned i = 0; i < n; i++) {
    int key = 0;
    s->SerBits(&key, 3);
    int* p = ReadNewValue(s);
    int v = *p;
    m20[key] = v;
    Mem_FreeOrRelease(p, g_heap);
  }
  for (;;) {
    PlayerIdentifier pid;
    SerId(s, &pid);
    if (pid.IsNull()) break;
    m14[pid].Serialize(s);
  }
  for (;;) {
    PlayerIdentifier pid;
    SerId(s, &pid);
    if (pid.IsNull()) break;
    Triple* t = m8.FindOrInsert(pid);
    SerU64(s, &t->a);
    SerU64(s, &t->b);
    SerU64(s, &t->c);
  }
}
