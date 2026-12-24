// STATUS: MATCH
// DOES: [Audio] Unloads all sound banks of a list, the one named init.bnk last.
// NAME: Adept::FDataAggregate::UnloadBanks
#include <string.h>
#pragma intrinsic(wcscmp)

struct Bank { wchar_t* name; int id; };
struct SoundMgr { void Unload(Bank* b); };
extern SoundMgr* g_soundMgr;

struct BankVec {
    int al;
    Bank* first;
    Bank* last;
    Bank* end;
    int size() const { return first == 0 ? 0 : (int)(last - first); }
};

struct SoundBanks {
    char pad_0[0xc];
    BankVec banks;
    void UnloadNonInit();
};

// FUNCTION: 0052c760
void SoundBanks::UnloadNonInit()
{
    SoundMgr* m = g_soundMgr;
    if (m) {
        int n = banks.size();
        int initIdx = -1;
        for (int i = 0; i < n; ++i) {
            Bank* b = &banks.first[i];
            if (wcscmp(b->name, L"init.bnk") != 0)
                m->Unload(b);
            else
                initIdx = i;
        }
        if (initIdx != -1)
            m->Unload(&banks.first[initIdx]);
    }
}
