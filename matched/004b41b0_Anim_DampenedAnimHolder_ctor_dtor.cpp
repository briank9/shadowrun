// STATUS: MATCH
// DOES: [Animation] Removes an animation that is mixed with a still pose to weaken it.
// NAME: Anim::DampenedAnimHolder::~DampenedAnimHolder
extern char DampenedAnimHolder_vftable;
extern void* g_free_tag_11e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* tag);

namespace Anim {
struct AnimHolder {
    void* vptr_0;
    void ctor_dtor();
};

struct DampenedAnimHolder {
    void* vptr_0;
    char pad_4[0x88 - 4];
    void* obj_88;
    void ctor_dtor();
};
}

// FUNCTION: 004b41b0
void Anim::DampenedAnimHolder::ctor_dtor()
{
    void* p = obj_88;
    vptr_0 = (void*)&DampenedAnimHolder_vftable;
    if (p != 0) {
        Mem_FreeOrRelease(p, g_free_tag_11e86d8);
    }
    return ((AnimHolder*)this)->ctor_dtor();
}
