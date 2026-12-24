// STATUS: MATCH
// DOES: [Bots] Loads the settings of a level of difficulty.
// NAME: sr::Difficulty::Load
// sr::Difficulty::vf01: serialization. Maps the type id through the binary table, runs the base
// gaia::Difficulty::vf01, then for old records creates the entry objects (defaults for old ids).
struct Stream;
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_0195a144;
extern void* DAT_0127964c;
void* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);
namespace Adept {
struct DifficultyEntry { static void* __cdecl Create(int n); };
}
namespace gaia {
struct Difficulty {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x24];
};
}
namespace sr {
struct Difficulty : gaia::Difficulty {
  void* f[0x18];   // 0x24..0x80
  void vf01(Stream* s, unsigned* id, Header* h);
};

#define SER(i) f[i] = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c)
#define DEF(i) f[i] = Adept::DifficultyEntry::Create(4)

// FUNCTION: 008fc410
void Difficulty::vf01(Stream* s, unsigned* id, Header* h) {
  Finder fd;
  gaia::Difficulty::vf01(s, fd.Table_FindIndexBinary(id, DAT_0195a144), h);
  if (h->version <= 0) {
    SER(0); SER(1); SER(2); SER(3); SER(4); SER(5); SER(6);
    if ((*id & 0xfff00000) >= 0x200000) {
      SER(7); SER(8); SER(9);
    } else {
      DEF(7); DEF(8); DEF(9);
    }
    if ((*id & 0xfff00000) >= 0x300000) {
      SER(10); SER(11);
    } else {
      DEF(10); DEF(11);
    }
    if ((*id & 0xfff00000) >= 0x400000) {
      SER(12); SER(13); SER(14); SER(15); SER(16);
    } else {
      DEF(12); DEF(13); DEF(14); DEF(15); DEF(16);
    }
    if ((*id & 0xfff00000) >= 0x600000) {
      SER(17); SER(18);
    } else {
      DEF(17); DEF(18);
    }
    if ((*id & 0xfff00000) >= 0x700000) {
      SER(19); SER(20); SER(21); SER(22); SER(23);
    } else {
      DEF(19); DEF(20); DEF(21); DEF(22); DEF(23);
    }
  }
}
}
