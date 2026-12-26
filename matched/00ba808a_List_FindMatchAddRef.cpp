// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Finds a loaded font by typeface, size and style and counts one more owner.
// NAME: XuiFonts_Find_00ba808a
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);

struct Node {
  char pad0[0xc];
  long ref;                              // +0x0c
  char pad1[8];
  Node* next;                            // +0x18
  bool Matches(int a, float b, int c);   // 0xba7756
  void AddRef() { InterlockedIncrement(&ref); }
};
struct Lst {
  Node* head;
  bool Empty() const { return head == 0; }
};
extern Lst g_l;

// FUNCTION: 00ba808a
Node* __stdcall List_FindMatchAddRef(int a, float b, int c) {
  Node* n = g_l.head;
  if (!g_l.Empty()) {
    do {
      if (n->Matches(a, b, c)) {
        n->AddRef();
        return n;
      }
      n = n->next;
    } while (n);
  }
  return 0;
}
