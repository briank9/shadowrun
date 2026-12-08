// STATUS: 85.3% only the guard dtor address calc differs (mov eax,[g]; lea ecx,[eax+0x130] vs mov ecx,[g]; add ecx) - every lock 0xbbb6a0 site has the lea form, maybe LTCG
// sr::Biped::vf1B: calls the base Havok::Collidable::vf1B, then under the game's sync lock (+0x130) walks the
// cache at +0xac and calls Detach(0) on every element.
struct Cache;
struct Element { void Detach(int a); };            // 0x883250
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Element* Next();       // 0x480de0
    void Release();        // 0x480d20
};
struct Sync { void Enter(); void Leave(); };      // 0xbbb660 / 0xbbb6a0
struct Game { char pad_0[0x130]; Sync sync; };
extern Game* g_Game;                               // 0x12790c4

struct SyncGuard {
    SyncGuard() { g_Game->sync.Enter(); }
    ~SyncGuard() { g_Game->sync.Leave(); }
};

namespace Havok { struct Collidable { void vf1B(); }; }

namespace sr {
struct Biped : Havok::Collidable {
    char pad_0[0xac];
    char m_cache[1];
    void vf1B();
};

// FUNCTION: 008e31b0
void Biped::vf1B()
{
    Havok::Collidable::vf1B();
    SyncGuard g;
    __declspec(align(8)) CacheIter it((Cache*)m_cache);
    it.Reset();
    for (Element* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        e->Detach(0);
    }
}
}
