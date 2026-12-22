// STATUS: 47.1% callee conventions fixed (thiscall on g_pStateMgr / this); register allocation differs (orig p1=ebp, newV=ebx, e spilled; ours p1=ebx, e in ebx)
// COMPILER: 1310
// FLAGS: /O2 /Gy
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct Pair {
    int first;
    int second;
    Pair() {}
};
struct Vec { int f0; int* begin; int* end; };
struct Node { Node* next; int key; Vec v; };
struct Entry16 { unsigned char m_0; unsigned char m_1; unsigned char pad[14]; };
struct Node2 { Node2* next; int key; Entry16 data; };
struct EvNode { EvNode* next; int a1; int p2[6]; int key; };
struct StateMgr {
    Pair GetState(int obj, int key);
    void Remove(int key, int obj);
    int Check(int obj, int key, Pair* p);
};
extern StateMgr* g_pStateMgr;
void Cmd_QueueAndSignal(int code);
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
    __forceinline Vec* FindVec(int key) {
        Node* n = m_c0;
        while (n) {
            if (n->key == key) break;
            n = J_(n->next);
        }
        return n ? &n->v : 0;
    }
    __forceinline Entry16* FindEntry(int key) {
        Node2* n = m_e0;
        while (n) {
            if (n->key == key) break;
            n = n->next;
        }
        return n ? &n->data : 0;
    }
    int Process(Vec* a, Vec* b, int p2);
    int Dispatch(int id, int* p);
    int ApplyStateChange(int p1, int p2);
};
// FUNCTION: 009b0510
int Scene::ApplyStateChange(int p1, int p2) {
    int res = 1;
    Pair cur = g_pStateMgr->GetState(*(volatile int*)&p2, m_0c);
    if (p1 != cur.first) {
    Vec* oldV = FindVec(cur.first);
    Vec* newV = J_(FindVec(p1));
    if (!newV) {
        p1 = m_b8;
        newV = J_(FindVec(p1));
        if (!newV) Cmd_QueueAndSignal(0x3ed);
    }
    res = Process(oldV, newV, *(volatile int*)&p2);
    g_pStateMgr->Remove(m_0c, p2);
    Pair lk;
    lk.second = 0;
    lk.first = -1;
    for (EvNode* e = J_(m_100); e; e = e->next) {
        if (lk.first == p1) ++lk.second;
        else { lk.first = p1; lk.second = 1; }
        if (e->key == p2 && newV) {
            for (int* it = newV->begin; it != newV->end; ++it) {
                int id = *it;
                Entry16* d = FindEntry(id);
                if (d) {
                    Entry16 entry = *d;
                    if (entry.m_1 && oldV) {
                        int* s = oldV->begin;
                        int* se = oldV->end;
                        for (; s != se; ++s) {
                            if (*s == id) break;
                        }
                        if (s != se) continue;
                    }
                }
                res = Dispatch(id, e->p2);
            }
        }
    }
    g_pStateMgr->Check(p2, J_(m_0c), &lk);
    }
    return res;
}
