// STATUS: MATCH (real size 218; the function table had 604, which reached into 00977580)
// DOES: [Network] Goes through the 50 awards of a player and unlocks every one whose counter has reached its limit; award 42 is given to the players BulletBaitFasa and mantis, award 14 when a flag is set.
// NAME: AwardTracker::CheckAwards (own name; the old name was a guess)
struct AwardThresholds {
    char pad[0xc];
    unsigned short thresholds[50];
};
extern AwardThresholds* g_awards;
struct Profile {
    char pad[0x224];
    wchar_t name[1];
};
struct AwardSlot {
    int id;
    unsigned lo, hi;
};
int __stdcall Ordinal_5020(unsigned, unsigned, int*);
char Ustr_Compare(const wchar_t*, const wchar_t*);

struct AwardTracker {
    unsigned short progress[50];
    char pad64[0x114 - 0x64];
    bool qualified;
    char pad115[0x120 - 0x115];
    Profile* profile;
    char pad124[0x134 - 0x124];
    AwardSlot slots[50];
    char pad38C;
    bool active, enabled;

    bool IsUnlocked(int index);
    void Unlock(int index);
    void Submit();
    void CheckBulletBaitMode();
};

// FUNCTION: 009774a0
void AwardTracker::CheckBulletBaitMode()
{
    if (!active || !enabled)
        return;
    AwardThresholds* awards = g_awards;
    for (int i = 0; i < 50; ++i) {
        if (progress[i] >= awards->thresholds[i] && awards->thresholds[i] > 0) {
            if (!IsUnlocked(i))
                Unlock(i);
        } else if (i == 42) {
            int unlocked;
            Ordinal_5020(slots[42].lo, slots[42].hi, &unlocked);
            if (unlocked != 1) {
                Profile* p = profile;
                if (!Ustr_Compare(p->name, L"BulletBaitFasa") || !Ustr_Compare(p->name, L"mantis"))
                    Unlock(42);
            }
        } else if (i == 14 && qualified) {
            Unlock(i);
        }
    }
    Submit();
}
