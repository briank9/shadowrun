// STATUS: MATCH
// DOES: [Game logic] Lets a trigger and all its conditions and actions look up their objects by name.
// NAME: gaia::Trigger::ResolveNames
namespace gaia {
struct Entry;
struct EntryVtable {
  void* slots[0xd4 / 4];
  void (__thiscall* Update)(Entry*);
};
struct Entry {
  EntryVtable* vtable;
  void Update() { vtable->Update(this); }
};

struct Entries {
  Entry** first;
  Entry** last;
  Entry** limit;
  int pad;
};
struct CinemaTrigger {
  char pad[0x9c];
  Entries second, third;
  void Obj_RebuildEntryList();
  void vf39();
};

// FUNCTION: 005b6aa0
void CinemaTrigger::vf39() {
  Obj_RebuildEntryList();
  for (Entry** it = second.first; it != second.last; ++it)
    (*it)->Update();
  for (Entry** it = third.first; it != third.last; ++it)
    (*it)->Update();
}
}
