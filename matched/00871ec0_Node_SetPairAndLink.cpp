// STATUS: 0.0% first draft
void __cdecl Link_49ce70(void* pair, int z, void* self, void* a, void* b, void* c);
extern char g_55fca0;

struct Node {
  void SetPairAndLink(int p1, int p2);
};

// FUNCTION: 00871ec0
void Node::SetPairAndLink(int p1, int p2) {
  int* pair = (int*)((char*)this + 0xd8);
  pair[0] = p1;
  pair[1] = p2;
  Link_49ce70(pair, 0, this, (char*)this + 0xd4, &g_55fca0, (char*)this + 0x2c);
}
