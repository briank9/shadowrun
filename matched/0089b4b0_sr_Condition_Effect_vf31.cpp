// STATUS: MATCH
// DOES: [Game logic] Probably: mission script condition that looks up a named effect and tells whether it is gone.
// NAME: sr::Condition_Effect::Check
struct Handle {
  unsigned value;
  void* ResolveSelfPtr();
};
struct Node {
  Node* left;
  Node* parent;
  Node* right;
  const wchar_t* key;
  Handle handle;
};
struct Iterator { Node* node; };
struct Map {
  int compare;
  Node* head;
  Iterator* Find(Iterator* out, const wchar_t* const& key);
  Iterator* Erase(Iterator* out, Node* where);
};
extern Map* g_map;

namespace Adept {
struct AIInterface {
  char pad[0x21];
  bool missing;
  const wchar_t* key;
  void vf31();
};
}

namespace sr {
struct Condition_Effect : Adept::AIInterface {
  __forceinline void Update(Map* map);
  void vf31();
};

// FUNCTION: 0089b4b0
void Condition_Effect::vf31() {
  Update(g_map);
}

void Condition_Effect::Update(Map* map) {
  Iterator it;
  Node* node = map->Find(&it, key)->node;
  Adept::AIInterface::vf31();
  if (node == map->head) {
    missing = true;
    return;
  }
  missing = !node->handle.ResolveSelfPtr();
  if (!missing)
    map->Erase(&it, node);
}
}
