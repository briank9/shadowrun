// STATUS: MATCH
// DOES: [Network] Shares a list of players out between two teams of equal size.
// NAME: TeamBalancer::ShareOut
extern "C" __declspec(dllimport) int __cdecl rand();

struct Member {
  char pad[0x50];
  Member* next;
  Member* prev;
};
struct Group {
  Member head;
  Member tail;
  unsigned count;
  void Clear();
  void Add(Member* member);
};

// FUNCTION: 00686d70
void __stdcall Group_ShuffleMembers(Group* src, Group* a, Group* b) {
  a->Clear();
  b->Clear();
  for (Member* it = src->head.next; it != &src->tail; it = it->next) {
    Group* target;
    if (a->count == b->count) {
      // Ties advance the random sequence and take the second group.
      rand();
      target = b;
    } else {
      target = a->count < b->count ? a : b;
    }
    target->Add(it);
  }
}
