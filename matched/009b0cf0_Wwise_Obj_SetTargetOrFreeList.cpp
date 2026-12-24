// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Pair { int a; int b; };
struct Table { void LookupPairByKey(Pair* out, int key, int id); void RemoveFromHashList(int id, int flag); };
extern Table* g_table; // 0x195ae38
extern int g_pool;     // 0x1106dd8
extern "C" { void* __cdecl AK_Malloc(int pool, unsigned int size); void __cdecl AK_Free(int pool, void* ptr); }
struct Node { Node* next; int pad[7]; int id; };
struct SubList { int FindPayloadById(int id); };
struct Obj {
    char pad0[0x0c];
    int m_id;           // +0x0c
    char pad1[0xac];
    unsigned char m_bc; // +0xbc
    char pad2[0x03];
    SubList m_list;     // +0xc0
    char pad3[0x3c];
    Node* m_head;       // +0x100
    int pad4[2];
    unsigned int m_cnt; // +0x10c
    int Iter_ProcessListEntries(int a, int b, int key); // 0x9afdf0
    void Scene_ApplyStateChange(int target, int id);    // 0x9b0510
    int Obj_SetTargetOrFreeList(int target, int key);
};
// FUNCTION: 009b0cf0
int Obj::Obj_SetTargetOrFreeList(int target, int key) {
    int res = 1;
    if (!m_bc) {
        Pair p;
        if (key) {
            g_table->LookupPairByKey(&p, key, m_id);
            if (target != p.a) {
                int a = m_list.FindPayloadById(p.a);
                int b = m_list.FindPayloadById(target);
                res = Iter_ProcessListEntries(a, b, key);
            }
        } else {
            res = 2;
        }
    } else if (key == 0) {
        unsigned int count = m_cnt;
        if (count) {
            int* arr = (int*)AK_Malloc(g_pool, count * sizeof(int));
            if (arr) {
                unsigned int k = 0;
                for (Node* n = m_head; n != 0; n = n->next)
                    arr[k++] = n->id;
                for (unsigned int i = 0; i < count; ++i)
                    Scene_ApplyStateChange(target, arr[i]);
                AK_Free(g_pool, arr);
            } else {
                res = 2;
            }
        } else {
            g_table->RemoveFromHashList(m_id, 0);
        }
    } else {
        Scene_ApplyStateChange(target, key);
    }
    return res;
}
// DOES: [Audio] Sets the active state or switch value of a sound object: for one game object when a key is given, otherwise for every registered game object, or clears the stored values when none is registered.
