// STATUS: MATCH
struct AnimSlotQuery {
    char IsInActiveSlot();
};

typedef void (__thiscall *VFFloat)(void*, float);

struct ObjectAnimStateEngine {
    bool vf24(float t);
};

// FUNCTION: 008c7c40
bool ObjectAnimStateEngine::vf24(float t)
{
    (*(VFFloat**)this)[0x74 / 4](this, t);
    char c = ((AnimSlotQuery*)this)->IsInActiveSlot();
    if (c != 0) return false;
    return true;
}
