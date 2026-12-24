// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Looks up the named areas of the map for all plans of the bot teams.
// NAME: sr::teamMapData::ResolveAreas
#define _SECURE_SCL 0
#include <vector>

struct Slots { void Rebuild(int x); };     // 0x85ab50
struct Item { void Visit(int x); };        // 0x858d50

struct Collection {
  char pad_0[0xc];
  std::vector<Slots*> list;                // +0x0c
  Slots* a; Slots* b; Slots* c; Slots* d; Slots* e;   // +0x1c..+0x2c
  std::vector<Item*> v0;                   // +0x30
  std::vector<Item*> v1;                   // +0x40
  std::vector<Item*> v2;                   // +0x50
  std::vector<Item*> v3;                   // +0x60
  void ForEachSubset(int x);
};

// FUNCTION: 00855bf0
void Collection::ForEachSubset(int x) {
  std::vector<Slots*>::iterator end = list.end();
  for (std::vector<Slots*>::iterator it = list.begin(); it != end; ++it)
    (*it)->Rebuild(x);
  a->Rebuild(x);
  b->Rebuild(x);
  c->Rebuild(x);
  d->Rebuild(x);
  e->Rebuild(x);
  int n = (int)v0.size();
  for (int i = 0; i < n; ++i) v0[i]->Visit(x);
  n = (int)v1.size();
  for (int i = 0; i < n; ++i) v1[i]->Visit(x);
  n = (int)v2.size();
  for (int i = 0; i < n; ++i) v2[i]->Visit(x);
  n = (int)v3.size();
  for (int i = 0; i < n; ++i) v3[i]->Visit(x);
}
