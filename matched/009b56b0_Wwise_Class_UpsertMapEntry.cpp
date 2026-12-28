// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores for another bus how much this bus lowers it, with the fade times and the curve; returns 1, or 2 without memory.
// NAME: Wwise::Bus_AddDuckingTarget
// FUNCTION: 009b56b0
struct EntryData {
    int a;
    int b;
    int c;
    int d;
};

struct Node {
    Node* pNext;
    int key;
    EntryData data;
};

struct NewNode {
    int key;
    EntryData data;
};

struct Map {
    Node* m_pFirst;

    NewNode* AllocNode();

    EntryData* Find(int key) {
        Node* p = m_pFirst;
        while (p != 0) {
            if (p->key == key)
                return &p->data;
            p = p->pNext;
        }
        return 0;
    }

    EntryData* Set(int key) {
        EntryData* pData = Find(key);
        if (!pData) {
            NewNode* pNew = AllocNode();
            if (pNew) {
                pNew->key = key;
                pData = &pNew->data;
            }
        }
        return pData;
    }
};

struct Obj {
    unsigned char pad00[0x78];
    Map m_map;

    int Class_UpsertMapEntry(int key, int a, int b, int c, int d);
};

int Obj::Class_UpsertMapEntry(int key, int a, int b, int c, int d) {
    EntryData* pData = m_map.Set(key);
    if (pData) {
        pData->a = a;
        pData->d = d;
        pData->c = c;
        pData->b = b;
        return 1;
    }
    return 2;
}
