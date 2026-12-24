// STATUS: MATCH
// DOES: [HUD] Finds the human player of this machine; none when players of different teams share it.
// NAME: sr::sitAware::FindLocalPlayer
struct Node;
struct Entry {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18();
    virtual bool IsActive();   // 0x4c
    int id;          // +4
    Node* node;      // +8
    char pad_c[0x128 - 0xc];
    int group;       // +0x128
};
struct Node { bool IsAncestorOf(Node* n); };
struct EntryList {
    int Count();
    Entry* GetNth(int i);
};
struct SceneObj {
    char pad_0[0x1c];
    EntryList list;
};
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
struct Scene {
    V4(a) V4(b) V4(c) V4(d) V4(e) V4(f) V4(g) V4(h) V4(i) V4(j) V4(k) V4(l) V4(m)
    virtual int GetCount();   // 0xd0
    SceneObj* Resolve(int i);
};
extern Scene* g_scene;
extern Node* g_rootNode;

struct Finder {
    char pad_0[0x1c];
    int matchId;
    void FindUniqueMatch();
};

// FUNCTION: 008b9b30
void Finder::FindUniqueMatch()
{
    Entry* best = 0;
    Scene* s = g_scene;
    int n = s->GetCount();
    for (int i = 0; i < n; i++) {
        SceneObj* o = s->Resolve(i);
        if (o == 0)
            continue;
        EntryList* l = &o->list;
        int c = l->Count();
        for (int j = 0; j < c; j++) {
            Entry* e = l->GetNth(j);
            if (e->IsActive() && e->node->IsAncestorOf(g_rootNode)) {
                if (best == 0) {
                    best = e;
                    matchId = e->id;
                } else if (best->group != e->group) {
                    matchId = 0;
                    return;
                }
            }
        }
    }
}
