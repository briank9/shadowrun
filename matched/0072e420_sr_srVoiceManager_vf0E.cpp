// STATUS: MATCH
// DOES: [Audio] Sends the voice of a player on to the other machines in the match whose players may hear it.
// NAME: sr::srVoiceManager::RouteVoice
struct Sub { bool Check(void* key); };          // 0x4e9f90
struct Entry { char pad_0[0x128]; Sub sub; };
struct Pool { Entry* FindMatchingEntry(void* o); };   // 0x4ec4e0
extern Pool* g_pool;                            // 0x1279074

struct Item { char pad_0[0x58]; char key58[0x50]; char idsrc[4]; };   // +0x58, +0xa8
struct Node { char pad_0[0x50]; Item* item; Node* next; };
struct List { char pad_0[0x54]; Node* first; char pad_58[8]; char sentinel[4]; };

struct Mgr {
    int GetId(void* p);                         // 0x641a70
    List* GetList();                            // 0x63d950
};
struct Key { char pad_0[0x128]; char key[4]; };

namespace sr {
struct srVoiceManager {
    void TryPlay(Mgr* m, int id, int id2, int a4);   // 0x4d82f0
    virtual bool vf0E(Key* k, Mgr* m, Item* o, int a4);
};
}

// FUNCTION: 0072e420
bool sr::srVoiceManager::vf0E(Key* k, Mgr* m, Item* o, int a4)
{
    int id = m->GetId(o->idsrc);
    List* l = m->GetList();
    Node* n = l->first;
    Pool* pool = g_pool;
    Node* end = (Node*)l->sentinel;
    for (; n != end; ) {
        Item* it = n->item;
        n = n->next;
        int id2 = m->GetId(it->idsrc);
        if (id2 != id) {
            Entry* e = pool->FindMatchingEntry(it->key58);
            if (e && e->sub.Check(k->key))
                TryPlay(m, id, id2, a4);
        }
    }
    return true;
}
