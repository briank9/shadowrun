// STATUS: MATCH
// DOES: [AI] Moves the characters of all squads of a platoon to the squads that are set as their next ones.
// NAME: gaia::Platoon::MoveMembersToNextSquads
struct Cache;
struct Tree { bool IsAncestorOf(void* other); };   // 0x488ca0
extern void* g_treeRoot;                            // 0x1279d84
struct Updatable {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void Update();
};
struct Node {
    char pad_0[8];
    Tree* tree;
    char pad_c[0x8c - 0xc];
    char children[0x180 - 0x8c];
    Updatable* upd;
    void Rebuild();   // 0x5a7100
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Node* Next();          // 0x480de0
    void Release();        // 0x480d20
};

struct Scene {
    char pad_0[0x8c];
    char nodes[0x17a - 0x8c];
    bool active;
    void UpdateTreeNodes();
};

// FUNCTION: 005a35e0
void Scene::UpdateTreeNodes()
{
    if (active) {
        CacheIter it((Cache*)nodes);
        it.Reset();
        for (Node* n = it.Next(); n != 0; n = it.Next()) {
            it.Release();
            CacheIter it2((Cache*)n->children);
            it2.Reset();
            for (Node* c = it2.Next(); c != 0; c = it2.Next()) {
                it2.Release();
                if (c->tree->IsAncestorOf(g_treeRoot))
                    c->upd->Update();
            }
            n->Rebuild();
        }
    }
    CacheIter it3((Cache*)nodes);
    it3.Reset();
    for (Node* n = it3.Next(); n != 0; n = it3.Next()) {
        it3.Release();
        n->Rebuild();
    }
}
