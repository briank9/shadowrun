// STATUS: MATCH
// DOES: [Audio] Loads all sound banks of a list, the one named init.bnk first.
// NAME: Adept::FDataAggregate::LoadBanks
#include <string.h>
#pragma intrinsic(wcscmp)
struct BankEntry { const wchar_t* name; int flags; };
struct BankVec { BankEntry* first; BankEntry* last; BankEntry* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
  BankEntry& operator[](int i) { return first[i]; } };
struct AudioMgr { void LoadBank(const BankEntry& e, int flags); };
extern AudioMgr* g_audioMgr;
struct BankList { int pad[4]; BankVec banks;
  void LoadAll(); };

// FUNCTION: 0052c690
void BankList::LoadAll()
{
    AudioMgr* m = g_audioMgr;
    if (m) {
        int n = banks.size();
        int found = -1;
        for (int i = 0; i < n; i++) {
            if (wcscmp(banks[i].name, L"init.bnk") == 0) {
                m->LoadBank(banks[i], banks[i].flags);
                found = i;
                break;
            }
        }
        for (int i = 0; i < n; i++) {
            if (i != found)
                m->LoadBank(banks[i], banks[i].flags);
        }
    }
}
