// OLD VERSION, kept for reference, do not work on it: matched/00991060_Set_ContainsAndNotify.cpp matches 100%.
// STATUS: 28.4% hasChild spilled to stack instead of root (204/196B)
// DOES: [Audio] Tells whether any value stored under an id in the hash table, or in its chain of child nodes, also occurs in a given list.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct EntryNode {
    virtual void v0(); virtual void v1();
    virtual void Release(); // +0x8
    int f4;
    int f8;
    int val;           // +0xc
    EntryNode* next;   // +0x10
    EntryNode* child;  // +0x14
};
struct HashTable {
    char pad[0x4];
    EntryNode* FindAndRef(int id);
};
extern HashTable* g_hashTable; // 0x195ae2c

struct Param1 {
    char pad[0x10];
    int id; // +0x10
};
struct Param2 {
    int f0;
    int* begin; // +0x4
    int* end;   // +0x8
};

// FUNCTION: 00991060
bool __stdcall Set_ContainsAndNotify(Param1* p1, Param2* p2) {
    if (p2 == 0) {
        return false;
    }
    bool hasChild = false;
    EntryNode* firstChild = 0;
    if (p1->id != 0) {
        EntryNode* root = g_hashTable->FindAndRef(p1->id);
        if (root != 0) {
            int* begin = p2->begin;
            int* end = p2->end;
            EntryNode* cur = root;
            do {
                for (int* it = begin; it != end; ++it) {
                    if (*it == cur->val) {
                        root->Release();
                        return true;
                    }
                }
                if (!hasChild && (firstChild = cur->child) != 0) {
                    hasChild = true;
                }
                cur = cur->next;
            } while (cur != 0);
            for (; firstChild != 0; firstChild = firstChild->child) {
                for (int* it = begin; it != end; ++it) {
                    if (*it == firstChild->val) {
                        root->Release();
                        return true;
                    }
                }
            }
            root->Release();
        }
    }
    return false;
}
