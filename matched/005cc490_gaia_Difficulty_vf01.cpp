// STATUS: MATCH
// DOES: [Loading] Loads the settings of a difficulty level.
// NAME: gaia::Difficulty::Load
// gaia::Difficulty::vf01: serialization. Maps the type id through the binary table, runs the base
// Adept::Difficulty::vf01, then for old records creates the entry objects (defaults for old ids).
struct Stream;
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(unsigned* key, void* table); };
extern void* DAT_01279db8;
extern void* DAT_0127964c;
void* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);
namespace Adept {
struct DifficultyEntry { static void* __cdecl Create(int n); };
struct Difficulty {
  void vf01(Stream* s, int id, Header* h);
  char pad_0[0x10];
};
}
namespace gaia {
struct Difficulty : Adept::Difficulty {
  void* field_10;
  void* field_14;
  void* field_18;
  void* field_1c;
  void* field_20;
  void vf01(Stream* s, unsigned* id, Header* h);
};

// FUNCTION: 005cc490
void Difficulty::vf01(Stream* s, unsigned* id, Header* h) {
  Finder f;
  Adept::Difficulty::vf01(s, f.Table_FindIndexBinary(id, DAT_01279db8), h);
  if (h->version <= 0) {
    field_10 = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c);
    if ((*id & 0xfff00000) >= 0x200000)
      field_14 = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c);
    else
      field_14 = Adept::DifficultyEntry::Create(4);
    field_18 = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c);
    if ((*id & 0xfff00000) >= 0x100000) {
      field_1c = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c);
      field_20 = Serial_CreateObjectFromClass(s, h, 4, DAT_0127964c);
    } else {
      field_1c = Adept::DifficultyEntry::Create(4);
      field_20 = Adept::DifficultyEntry::Create(4);
    }
  }
}
}
