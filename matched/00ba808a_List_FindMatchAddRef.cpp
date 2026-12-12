// STATUS: 13.6% structure right; original does mov eax,[g]; test eax,eax BEFORE push esi (test hoisted ahead of prologue), ours pushes esi first / jmp-to-test
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct Node {
  char pad0[0xc];
  long ref;
  char pad1[8];
  Node* next;
  bool Matches(int a, float b, int c);
};
extern Node* g_head;

// FUNCTION: 00ba808a
Node* __stdcall List_FindMatchAddRef(int a, float b, int c) {
  Node* h = g_head;
  Node* n = h;
  for (; h != 0; h = h->next) {
    n = h;
    if (n->Matches(a, b, c)) {
      InterlockedIncrement(&n->ref);
      return n;
    }
  }
  return 0;
}