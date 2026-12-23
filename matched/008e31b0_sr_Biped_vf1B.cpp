// STATUS: MATCH
// NOTE: __assume(m != 0) in the lock guard is a no-code knob.
// DOES: [Game] Runs the base class step, then under the world lock switches off every object in the biped's attached-object cache.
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

__forceinline Sync* GetWorldLock(Game* m) { return &m->sync; }
struct SyncGuard {
    SyncGuard() { g_Game->sync.Enter(); }
    ~SyncGuard() { Game* m = g_Game; __assume(m != 0); GetWorldLock(m)->Leave(); }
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
