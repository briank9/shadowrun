// STATUS: MATCH
// DOES: [Audio] Tells whether any value stored under an id in the hash table, or in its chain of child nodes, also occurs in a given list.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct EntryNode {
    virtual void v0(); virtual void v1();
    virtual void Release();
    int f4; int f8; int id;
    EntryNode* next; EntryNode* child;
};
struct HashTable { EntryNode* FindAndRef(int id); };
struct Globals { int pad0; HashTable table; };
extern Globals* g_globals;
struct Param1 { char pad[0x10]; int id; };
struct IdSet { int f0; int* begin; int* end;
  __forceinline bool Has(int id) const { for (int* it = begin; it != end; ++it) if (*it == id) return true; return false; }
};
// FUNCTION: 00991060
bool __stdcall Set_ContainsAndNotify(Param1* p1, IdSet* p2) {
    if (!p2) return false;
    bool found = false; EntryNode* first = 0;
    if (p1->id) {
        EntryNode* cur = g_globals->table.FindAndRef(p1->id); EntryNode* root = cur;
        if (cur) {
            
            do {
                if (p2->Has(cur->id)) { root->Release(); return true; }
                if (!found) {
                    first = cur->child; if (first) found = true;
                }
                cur = cur->next;
            } while (cur);
            while (first) {
                if (p2->Has(first->id)) { root->Release(); return true; }
                first = first->child;
            }
            root->Release();
        }
    }
    return false;
}
