// STATUS: 49.3% the original tests the list head in eax before push esi; a form with two returns has only that difference but scores 13.6% because its length is off
// FLAGS: /O1 /Gy
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct Node {
  char pad0[0xc];
  long ref;
  char pad1[8];
  Node* next;
  bool Matches(int a, float b, int c);
};
struct Lst { Node* head; Node* First() { return head; } bool Empty() const { return head == 0; } };
extern Lst g_l;

// FUNCTION: 00ba808a
Node* __stdcall List_FindMatchAddRef(int a, float b, int c) {
  Node* r = 0;
  for (Node* n = g_l.head; n; n = n->next) if (n->Matches(a, b, c)) { InterlockedIncrement(&n->ref); r = n; break; }
  return r;
}
