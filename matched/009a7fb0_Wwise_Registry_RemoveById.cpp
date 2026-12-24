// STATUS: MATCH
// COMPILER: 1310
// DOES: [Audio] Removes the entry with the given id from a hash table.
// FLAGS: /O2 /Gy
struct Node { int p0; int p4; Node* next; unsigned id; };
struct Map {
    Node* buckets[31]; int count;
    Node* RemoveItem(Node*& slot, Node* it, Node* prev) { if (prev) prev->next = it->next; else slot = it->next; --count; return it; }
    Node* Unset(unsigned id) { unsigned h = id % 31; Node* it = buckets[h]; Node* prev = 0; while (it) { if (it->id == id) break; prev = it; it = it->next; } if (it) RemoveItem(buckets[h], it, prev); return it; }
};
struct Registry { Map m; void RemoveById(unsigned id); };
// FUNCTION: 009a7fb0
void Registry::RemoveById(unsigned id) {
    m.Unset(id);
}
