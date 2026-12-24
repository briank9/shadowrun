// STATUS: MATCH
// DOES: [Animation] Plays an animation state of an object.
// NAME: sr::ObjectAnimStateEngine::PlayState
struct HandleEntry {
    unsigned lo;
    unsigned hi;
};

extern HandleEntry g_handleTable[];

namespace Anim {
struct AnimStateEngine {
    char pad_0[0x70];
    unsigned idx;
    void vf1A();
    void Update();
};
}

// FUNCTION: 008c8010
void Anim::AnimStateEngine::Update()
{
    unsigned i = idx & 0xffff;
    HandleEntry* q = &g_handleTable[i];
    volatile HandleEntry e;
    e.lo = q->lo;
    e.hi = q->hi;
    vf1A();
}
