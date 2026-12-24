// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [AI] Uses a quick slot of the character when that is allowed now, and notes the time.
// NAME: AI_TryUseAbilitySlot
// FUNCTION: 00772cb0
struct Owner1D8 {
    void SetValue0x344IfNotLocked(int v);
};

struct Action {
    char pad_0[0x30];
    double now;
    char pad_38[0x1d8 - 0x38];
    Owner1D8* obj;
    char pad_1dc[0x330 - 0x1dc];
    double saved;
    char CheckCanUse(int v);
    char TryCommitIfUsable(int v);
};

char Action::TryCommitIfUsable(int v) {
    char ok = CheckCanUse(v);
    if (ok == 0) {
        return 0;
    }
    obj->SetValue0x344IfNotLocked(v);
    saved = now;
    return 1;
}
