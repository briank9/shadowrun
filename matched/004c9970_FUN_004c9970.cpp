// STATUS: MATCH
// DOES: [Memory] Walks through all block pools and their chunks without doing anything with them.
// walks the global ring: each node's +0 chain and +0x18 chain to null, then next at +0x1c
// FUNCTION: 004c9970
struct N_4c9970 { N_4c9970* a; int pad[5]; N_4c9970* b; N_4c9970* c; };
extern N_4c9970* g_head_4c9970;
void Walk_4c9970() {
  N_4c9970* head = g_head_4c9970;
  N_4c9970* n = head;
  do {
    N_4c9970* p = n->a;
    while (p) p = p->a;
    p = n->b;
    while (p) p = p->a;
    n = n->c;
  } while (n != head);
}
