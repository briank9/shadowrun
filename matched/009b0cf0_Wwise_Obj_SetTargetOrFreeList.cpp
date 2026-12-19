// STATUS: 19.6% mov edi,1 hoisted vs stack spill and ebx/ebp swap (337B vs 334B)
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Pair {
    int a;
    int b;
};

struct Table {
    void LookupPairByKey(Pair* out, int key, int id); // 0x9a1c50
    void RemoveFromHashList(int id, int flag);        // 0x9a1cf0
};

extern Table* g_table; // 0x195ae38
extern int g_pool;     // 0x1106dd8

extern "C" {
    void* __cdecl AK_Malloc(int pool, unsigned int size); // 0x9d9090
    void __cdecl AK_Free(int pool, void* ptr);            // 0x9d9150
}

struct Node {
    Node* next; // +0x00
    int pad[7]; // +0x04..+0x1f
    int id;     // +0x20
};

struct SubList {
    int FindPayloadById(int id); // 0x9ae6d0
};

struct Obj {
    char pad0[0x0c];
    int m_id;           // +0x0c
    char pad1[0xac];
    unsigned char m_bc; // +0xbc
    char pad2[0x03];
    SubList m_list;     // +0xc0
    char pad3[0x3c];    // assume SubList size 4 (0xc4..0xff)
    Node* m_head;       // +0x100
    int pad4[2];        // +0x104..+0x10b
    unsigned int m_cnt; // +0x10c

    int Iter_ProcessListEntries(int a, int b, int key); // 0x9afdf0
    void Scene_ApplyStateChange(int target, int id);    // 0x9b0510
    int Obj_SetTargetOrFreeList(int target, int key);
};

// FUNCTION: 009b0cf0
int Obj::Obj_SetTargetOrFreeList(int target, int key) {
    int res = 1;
    if (m_bc == 0) {
        if (key == 0) {
            return 2;
        }
        Pair p;
        g_table->LookupPairByKey(&p, key, m_id);
        if (target != p.a) {
            int a = m_list.FindPayloadById(p.a);
            int b = m_list.FindPayloadById(target);
            res = Iter_ProcessListEntries(a, b, key);
        }
    } else if (key == 0) {
        unsigned int count = m_cnt;
        if (count != 0) {
            int* arr = (int*)AK_Malloc(g_pool, count * sizeof(int));
            if (arr == 0) {
                return 2;
            }
            Node* n = m_head;
            int* dst = arr;
            while (n != 0) {
                *dst = n->id;
                n = n->next;
                ++dst;
            }
            for (unsigned int i = 0; i < count; ++i) {
                Scene_ApplyStateChange(target, arr[i]);
            }
            AK_Free(g_pool, arr);
        } else {
            g_table->RemoveFromHashList(m_id, 0);
        }
    } else {
        Scene_ApplyStateChange(target, key);
    }
    return res;
}
