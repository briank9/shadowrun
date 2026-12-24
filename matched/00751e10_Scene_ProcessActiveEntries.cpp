// STATUS: MATCH
// DOES: [HUD] Switches on one of the HUD displays of every human player at the start of a round.
// NAME: GameType_ShowHumanPlayersHud
struct Tree;
extern Tree* g_root;
struct Tree { bool IsAncestorOf(Tree* t); };
struct Item { char pad[8]; Tree* node; void Notify(); };
struct ItemList { int Count(); Item* Get(int i); };
struct Entry { char pad[0x1c]; ItemList list; };
struct Scene {
    virtual void v00();virtual void v01();virtual void v02();virtual void v03();virtual void v04();virtual void v05();virtual void v06();virtual void v07();virtual void v08();virtual void v09();virtual void v0a();virtual void v0b();virtual void v0c();virtual void v0d();virtual void v0e();virtual void v0f();virtual void v10();virtual void v11();virtual void v12();virtual void v13();virtual void v14();virtual void v15();virtual void v16();virtual void v17();virtual void v18();virtual void v19();virtual void v1a();virtual void v1b();virtual void v1c();virtual void v1d();virtual void v1e();virtual void v1f();virtual void v20();virtual void v21();virtual void v22();virtual void v23();virtual void v24();virtual void v25();virtual void v26();virtual void v27();virtual void v28();virtual void v29();virtual void v2a();virtual void v2b();virtual void v2c();virtual void v2d();virtual void v2e();virtual void v2f();virtual void v30();virtual void v31();virtual void v32();virtual void v33();
    virtual int GetCount();
    Entry* GetEntry(int i);
    void ProcessActiveEntries();
};

// FUNCTION: 00751e10
void Scene::ProcessActiveEntries()
{
    int n = GetCount();
    for (int i = 0; i < n; i++) {
        Entry* e = GetEntry(i);
        if (e) {
            ItemList* l = &e->list;
            int m = l->Count();
            for (int j = 0; j < m; j++) {
                Item* it = l->Get(j);
                if (it && it->node->IsAncestorOf(g_root))
                    it->Notify();
            }
        }
    }
}
