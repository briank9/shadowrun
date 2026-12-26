// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Moves all used memory blocks of the letter painter back to the free ones.
// NAME: RasterBlockLists_Reset
// Wwise reverse of a 2-field list (register-ABI static, this in eax); the rotated loop needs /O1.
// FUNCTION: 00bb6eb9 ?Reverse_bb6eb9@@YAXPAUL_bb6eb9@@@Z
struct Node_bb6eb9 { int pad[2]; Node_bb6eb9* next; };
struct L_bb6eb9 { int pad[3]; Node_bb6eb9* head; Node_bb6eb9* tail; };
static __declspec(noinline) void Reverse_bb6eb9(L_bb6eb9* l) {
  while (l->head != 0) {
    Node_bb6eb9* n = l->head;
    l->head = n->next;
    n->next = l->tail;
    l->tail = n;
  }
}
void Use_bb6eb9(L_bb6eb9* p) { Reverse_bb6eb9(p); }
