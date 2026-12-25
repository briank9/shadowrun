// STATUS: MATCH
// DOES: [AI] Finds the state classes with the two given names (empty means none) and forces the AI character into them.
struct String {
  bool IsBlankWide() const;
};
struct Node {
  Node* FindRecursive(const String& name);
};
extern Node* g_root;

struct Obj {
  void SetTargetsByFlags(Node* first, Node* second);
  void Pair_ProcessTwoEntriesThenCall(const String& a, const String& b);
};

// FUNCTION: 005c9890
void Obj::Pair_ProcessTwoEntriesThenCall(const String& a, const String& b) {
  Node* first = 0;
  Node* second = 0;
  if (!a.IsBlankWide())
    first = g_root->FindRecursive(a);
  if (!b.IsBlankWide())
    second = g_root->FindRecursive(b);
  SetTargetsByFlags(first, second);
}
