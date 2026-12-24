// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Writes the packed state of a match, with teams and players, into a message.
// NAME: PCNetwork::MatchState::Write
// Record::Serialize write side (sister of 006a4270): bits/bools, counted int map, two PlayerIdentifier-keyed maps + null id.
#define _SECURE_SCL 0
#include <map>

namespace Adept {
struct Hd {
  unsigned a; unsigned b;
  Hd() : a(0), b(0x80000000) {}
};
struct IdData {
  char name[0x44];   // +0x4
  IdData() { name[0] = 0; }
};
struct PlayerIdentifier : IdData {
  virtual void v0();
  Hd hd;             // +0x48
  bool operator<(const PlayerIdentifier& o) const;
};
}
using Adept::PlayerIdentifier;

struct Stream {
  char pad_0[4];
  int mode;   // +0x4
  void SerBits(void* p, int bits);            // 0x65da80
  void SerBitsU(void* p, int bits);           // 0x65d700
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

void __cdecl WriteValue(Stream* s, int* p);    // 0x51fcc0

struct Triple { unsigned __int64 a, b, c; };
struct Value { __int64 q; char d[0xe0]; void Serialize(Stream* s); };   // 0x6a24d0

typedef std::map<int, int> IntMap;
typedef std::map<PlayerIdentifier, Value> ValueMap;
typedef std::map<PlayerIdentifier, Triple> TripleMap;

struct Record {
  int f0;
  char b4;
  char b5;
  char pad_6[2];
  TripleMap m8;
  ValueMap m14;
  IntMap m20;
  void Serialize(Stream* s);
};

// FUNCTION: 006a2e90
void Record::Serialize(Stream* s) {
  int t = f0;
  s->SerBits(&t, 8);
  SerBool(s, &b4);
  SerBool(s, &b5);
  t = (int)m20.size();
  s->SerBitsU(&t, 4);
  for (IntMap::iterator it = m20.begin(), e = m20.end(); it != e; ++it) {
    t = it->first;
    s->SerBits(&t, 3);
    WriteValue(s, &it->second);
  }
  for (ValueMap::iterator it = m14.begin(), e = m14.end(); it != e; ++it) {
    SerId(s, (PlayerIdentifier*)&it->first);
    it->second.Serialize(s);
  }
  {
    PlayerIdentifier pid;
    SerId(s, &pid);
  }
  for (TripleMap::iterator it = m8.begin(), e = m8.end(); it != e; ++it) {
    SerId(s, (PlayerIdentifier*)&it->first);
    Triple& t = it->second;
    SerU64(s, &t.a);
    SerU64(s, &t.b);
    SerU64(s, &t.c);
  }
  {
    PlayerIdentifier pid;
    SerId(s, &pid);
  }
}
