// STATUS: MATCH
// DOES: [Network] Asks the server to take a magic away from the character.
// NAME: sr::Biped::RequestRemoveMagic
struct Node;
struct Lookup {
  void* map;
  Node* current;
  Node* end;
};
struct IntMap { Lookup MakeLookup(const int& key); };
struct Owner;
struct Service { void Send(Owner* owner, int key, int a, int b); };
extern Service* g_service;

struct Owner {
  char pad_0[0x8ec];
  IntMap map;
  bool SendWithoutDefault(int key);
};

// FUNCTION: 007d5f50
bool Owner::SendWithoutDefault(int key) {
  Service* service = g_service;
  Lookup lookup = map.MakeLookup(key);
  if (lookup.current != lookup.end) {
    service->Send(this, key, 0, -1);
    return true;
  }
  return false;
}
