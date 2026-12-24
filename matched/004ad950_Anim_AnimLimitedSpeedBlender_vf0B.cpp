// STATUS: MATCH
// DOES: [Animation] Lets go of all clips in a speed blender that belong to a given model, for example a weapon.
// NAME: Anim::AnimSpeedBlender::ReleaseClipsOf

typedef void (__thiscall *VF0B)(void* self, int x);

struct Child;
struct Slot {
    char pad_0[8];
    Child* child_8;
};

struct Blender {
    char pad_0[8];
    Slot* slots_8[1];
    char pad_c[0x14];
    int count_20;
    // FUNCTION: 004ad950
    void vf0B(int param_2);
};

// FUNCTION: 004ad950
void Blender::vf0B(int param_2)
{
    int iVar1 = 0;
    if (0 < count_20) {
        Slot** ppvVar2 = (Slot**)slots_8;
        do {
            Child* c = (*ppvVar2)->child_8;
            if (c != 0) {
                ((VF0B)(*(void***)c)[11])(c, param_2);
            }
            iVar1 = iVar1 + 1;
            ppvVar2 = ppvVar2 + 1;
        } while (iVar1 < count_20);
    }
}
