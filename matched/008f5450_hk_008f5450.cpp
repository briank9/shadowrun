// STATUS: 7.1% linked-list min search; EH frame/node offsets differ
// FUNCTION: 008f5450
// FLAGS: /O2 /Gy /EHsc
#include <cmath>

struct Item {
    char pad0[0x34];
    float m_34;
    char pad38[0x18];
    float m_50;
};

struct Node {
    Node* m_next;
    Node* m_prev;
    Item m_item;
};

struct List {
    Node* m_head;
    int m_size;
    List();
    ~List();
};

struct Owner {
    void hk_008f4c90(void* p1, void* p2, float p3, int mode, List* list);
    void hk_008f1140(Item* it);
    bool run(void* p1, void* p2, float p3);
};

bool Owner::run(void* p1, void* p2, float p3) {
    bool found = false;
    List list;
    hk_008f4c90(p1, p2, p3, 1, &list);
    if (list.m_size == 0) {
        hk_008f4c90(p1, p2, p3, 2, &list);
    }
    Item* best = 0;
    if (list.m_size != 0) {
        for (Node* n = list.m_head; n != (Node*)&list.m_head; n = n->m_next) {
            if (!best || n->m_item.m_50 < best->m_50 ||
                (std::fabs(n->m_item.m_50) <= 0.0001f && n->m_item.m_34 < best->m_34)) {
                best = &n->m_item;
            }
        }
        if (best) {
            hk_008f1140(best);
            found = true;
        }
    }
    return found;
}
