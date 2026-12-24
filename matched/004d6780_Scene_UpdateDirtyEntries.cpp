// STATUS: MATCH
// DOES: [Voice chat] Sends the mute settings for all other players for whom this is still to be done.
// NAME: Adept::VoiceManager::SendPendingMuteBits
struct MapNode {
  MapNode* left; MapNode* parent; MapNode* right; char color; char isnil; char pad[2];
  unsigned __int64 key;
  unsigned char value;
};
struct MapIter { MapNode* node; };
struct XuidMap {
  int alloc;
  MapNode* head;
  int size;
  MapIter find(const unsigned __int64& key);
};

struct Rec { char pad[0x1b0]; char flag; };
struct Entry {
  char pad[0xa0];
  unsigned __int64 xuid;
  int id;
};
struct ListNode { char pad[0x50]; Entry* entry; ListNode* next; };
struct Container { char pad[0x54]; ListNode* first; char pad58[8]; ListNode sentinel; };

struct Tree {
  Container* GetContainer();
  bool Contains(const int& key);
  Rec* Find(const int& key);
};

struct Scene {
  char pad[0x2090];
  XuidMap map;
  void Sync(Tree* t, Entry* e, unsigned char v);
  void UpdateDirtyEntries(Tree* t);
};

// FUNCTION: 004d6780
void Scene::UpdateDirtyEntries(Tree* t) {
  Container* c = t->GetContainer();
  if (c == 0) return;
  ListNode* n = c->first;
  ListNode* end = &c->sentinel;
  while (n != end) {
    Entry* e = n->entry;
    n = n->next;
    if (e != 0 && t->Contains(e->id)) {
      Rec* r = t->Find(e->id);
      if (r != 0 && r->flag == 0) {
        unsigned __int64 k = e->xuid;
        MapNode* it = map.find(k).node;
        if (it != map.head)
          Sync(t, e, it->value);
      }
    }
  }
}
