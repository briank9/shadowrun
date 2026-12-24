// STATUS: MATCH
// DOES: [AI] Passes a message to the present behaviours and the active triggers of an AI before the AI reacts itself.
// NAME: gaia::AI::HandleMessage
struct Item {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void Update(int dt);
};
struct Cache { int x; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Item* Next();          // 0x480de0
    void Release();        // 0x480d20
};

namespace Adept {
struct Application {
    void vf10(int dt);
};
}

namespace gaia {
struct Encounter : Adept::Application {
    char pad_0[0xdc];
    Cache cache;       // 0xdc
    char pad_e0[0xc];
    Item* a;           // 0xec
    Item* b;           // 0xf0
    void vf10(int dt);
};

// FUNCTION: 005c9a40
void Encounter::vf10(int dt) {
    Item* p = a;
    Item* q = b;
    if (p) p->Update(dt);
    if (q) q->Update(dt);
    __declspec(align(8)) CacheIter it(&cache);
    it.Reset();
    for (Item* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->Update(dt);
    }
    Adept::Application::vf10(dt);
}
}
