// STATUS: MATCH
// DOES: [Network] Asks the server to take a tech away from the character.
// NAME: sr::Biped::RequestRemoveTech
struct Node;
struct Lookup {
  void* map;
  Node* current;
  Node* end;
};
struct IntMap { Lookup MakeLookup(const int& key); };
struct Owner;
struct Service { void Notify(Owner* owner, int key, int a, int b); };
extern Service* g_service;

struct Owner {
  char pad_0[0x8b0];
  IntMap map;
  bool CheckKeyPresent(int key);
};

// FUNCTION: 007d5dd0
bool Owner::CheckKeyPresent(int key) {
  Service* service = g_service;
  Lookup lookup = map.MakeLookup(key);
  if (lookup.current != lookup.end) {
    service->Notify(this, key, 0, -1);
    return true;
  }
  return false;
}
