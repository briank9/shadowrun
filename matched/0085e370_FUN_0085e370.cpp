// STATUS: MATCH
// DOES: [Containers] Returns the object with the given number (offset 0x14) from the linked list at offset 8, or null.
// thiscall: walk the circular list at this+8 (next at +0, value at +8); return the first entry whose key (+0x14) equals the argument, else 0.
struct Entry85 { char pad_0[0x14]; int key; };
struct Node85 { Node85* next; Node85* prev; Entry85* val; };
struct Map85 {
    char pad_0[8];
    Node85* head;
    Entry85* Find(int key);
};

// FUNCTION: 0085e370
Entry85* Map85::Find(int key) {
    Entry85* r = 0; Node85* sentinel = head; Node85* n = sentinel->next; if (n != sentinel) { do { if (n->val->key == key) { r = n->val; break; } n = n->next; } while (n != sentinel); } return r;
}
