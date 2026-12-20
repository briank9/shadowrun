// FUNCTION: 009b0510
// STATUS: PARTIAL
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Vec { int f0; int* begin; int* end; };
struct Node { Node* next; int key; Vec v; };
struct Node2 { Node2* next; int key; int f8, fc, f10, f14; };
struct EvNode { EvNode* next; int a1; int p2[6]; int key; };
struct Scene {
    char pad00[0x0c];
    int m_0c;
    char pad10[0xa8];
    int m_b8;
    int m_bc;
    Node* m_c0;
    char padc4[0x1c];
    Node2* m_e0;
    char pade4[0x1c];
    EvNode* m_100;
    int ApplyStateChange(int p1, int p2);
};
extern "C" void __cdecl Table_LookupPairByKey(int* out, int p2, int m0c);
extern "C" void __cdecl Cmd_QueueAndSignal(int code);
extern "C" int __cdecl Iter_ProcessListEntries(Vec* a, Vec* b, int p2);
extern "C" void __cdecl Sound_RemoveFromHashList(int m0c, int p2);
extern "C" void __cdecl Audio_CheckWithStruct(int p2, int m0c, int* out);
extern "C" int __cdecl Audio_DispatchEventById(int id, int* p);
int Scene::ApplyStateChange(int p1, int p2) {
    int cur[3];
    Table_LookupPairByKey(cur, p2, m_0c);
    if (p1 == cur[0]) return 1;
    Vec* oldV = 0;
    for (Node* n = m_c0; n; n = n->next) {
        if (n->key == cur[0]) { oldV = &n->v; break; }
    }
    Vec* newV = 0;
    for (Node* n = m_c0; n; n = n->next) {
        if (n->key == p1) { newV = &n->v; break; }
    }
    if (!newV) {
        p1 = m_b8;
        for (Node* n = m_c0; n; n = n->next) {
            if (n->key == p1) { newV = &n->v; break; }
        }
        if (!newV) Cmd_QueueAndSignal(0x3ed);
    }
    int res = Iter_ProcessListEntries(oldV, newV, p2);
    Sound_RemoveFromHashList(m_0c, p2);
    int lastKey = -1;
    int count = 0;
    for (EvNode* e = m_100; e; e = e->next) {
        if (lastKey == p1) ++count;
        else { count = 1; lastKey = p1; }
        if (e->key == p2 && newV) {
            for (int* it = newV->begin; it != newV->end; ++it) {
                int id = *it;
                bool skip = false;
                for (Node2* n2 = m_e0; n2; n2 = n2->next) {
                    if (n2->key == id) {
                        if (((unsigned int)n2->f8 >> 8) & 0xff && oldV) {
                            for (int* oit = oldV->begin; oit != oldV->end; ++oit) {
                                if (*oit == id) { skip = true; break; }
                            }
                        }
                        break;
                    }
                }
                if (!skip) res = Audio_DispatchEventById(id, e->p2);
            }
        }
    }
    Audio_CheckWithStruct(p2, m_0c, &lastKey);
    return res;
}
