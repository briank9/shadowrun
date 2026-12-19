// FUNCTION: 008e2680
// FLAGS: /O2 /Gy /arch:SSE2

struct Item_8e2680 {
    float m_val;
    int pad4;
    int pad8;
    int m_subCount;
    int pad10;
    void** m_subs;
};

struct List_8e2680 {
    int m_count;
    int pad4;
    Item_8e2680** m_items;
};

struct Cls_8e2680 {
    int Sub_8df290(void* p);
    int FUN_008e2680(const List_8e2680* list);
};

int Cls_8e2680::FUN_008e2680(const List_8e2680* list) {
    int total = 0;
    for (int i = 0; i < list->m_count; ++i) {
        Item_8e2680* item = list->m_items[i];
        int c = 0;
        if (item->m_val > 0.0f) {
            c = 1;
            for (int j = 0; j < item->m_subCount; ++j) {
                c += Sub_8df290(item->m_subs[j]);
            }
        }
        total += c;
    }
    return total;
}
