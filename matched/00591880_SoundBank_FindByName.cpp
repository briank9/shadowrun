// STATUS: MATCH
// DOES: [Bots] Returns whether somebody in the match already has a given name, so that a bot does not take it.
// NAME: BotNames_IsNameInUse
// SoundBank_FindByName: under the net lock, walk the bank list and _wcsicmp each entry's name.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t*, const wchar_t*);

struct Bank {
  char pad_0[0xf4];
  wchar_t name[1];
};
struct Node {
  char pad_0[0x50];
  Bank* bank;
  Node* next;
};
struct BankList {
  char pad_0[0x54];
  Node* first;
  char pad_58[8];
  Node head;
};
struct Owner {
  BankList* Get();     // 0x63d950
};
extern Owner g_193e520;

// FUNCTION: 00591880
bool __stdcall SoundBank_FindByName(const wchar_t* name)
{
  NetLock lock;
  BankList* l = g_193e520.Get();
  for (Node* n = l->first; n != &l->head; ) {
    Bank* b = n->bank;
    n = n->next;
    if (_wcsicmp(b->name, name) == 0)
      return true;
  }
  return false;
}
