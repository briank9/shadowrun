// STATUS: MATCH
// DOES: [Data] Finds an entry of a list by its name.
struct String { const wchar_t* data; };
bool Ustr_Compare(const String& name, const wchar_t* key);

struct Node;
struct Children {
  char pad[0xc];
  Node** data;
  unsigned count;
};

struct Node {
  char pad[0x10];
  Children* children;
  String name;
  Node* Node_FindChildByName(const String& key);
};

// FUNCTION: 00736cc0
Node* Node::Node_FindChildByName(const String& key) {
  Children* list = children;
  if (!list) return 0;
  Node* found = 0;
  unsigned count = list->count;
  for (unsigned i = 0; i < count && !found; ++i) {
    Node* child = list->data[i];
    if (!Ustr_Compare(child->name, key.data))
      found = child;
  }
  return found;
}
