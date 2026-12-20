// STATUS: PARTIAL (29.6%, improved from 28.4%)
// FUNCTION: 00991060
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct EntryNode {
    virtual void v0(); virtual void v1();
    virtual void Release();
    int f4;
    int f8;
    int val;
    EntryNode* next;
    EntryNode* child;
};
struct HashTable {
    char pad[0x4];
    EntryNode* FindAndRef(int id);
};
extern HashTable* g_hashTable;

struct Param1 {
    char pad[0x10];
    int id;
};
struct Param2 {
    int f0;
    int* begin;
    int* end;
};

bool __stdcall Set_ContainsAndNotify(Param1* p1, Param2* p2) {
    if (!p2) {
        return false;
    }
    bool foundChild = false;
    EntryNode* firstChild = 0;
    if (p1->id != 0) {
        EntryNode* root = g_hashTable->FindAndRef(p1->id);
        if (root) {
            int* begin = p2->begin;
            int* end = p2->end;
            EntryNode* cur = root;
            do {
                int* it = begin;
                if (it != end) {
                    int v = cur->val;
                    do {
                        if (*it == v) {
                            root->Release();
                            return true;
                        }
                        ++it;
                    } while (it != end);
                }
                if (!foundChild) {
                    firstChild = cur->child;
                    if (firstChild) {
                        foundChild = true;
                    }
                }
                cur = cur->next;
            } while (cur);
            for (EntryNode* c = firstChild; c; c = c->child) {
                int* it = begin;
                if (it != end) {
                    int v = c->val;
                    do {
                        if (*it == v) {
                            root->Release();
                            return true;
                        }
                        ++it;
                    } while (it != end);
                }
            }
            root->Release();
        }
    }
    return false;
}
