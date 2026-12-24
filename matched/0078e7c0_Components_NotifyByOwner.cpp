// STATUS: MATCH
// DOES: [HUD] Shows a message in the message area with a given number, with colour, time and size.
// NAME: sr::HUDWindow::AddMessage
struct Cache;
struct Node {
    bool IsAncestorOf(void* other);   // 0x488ca0
};
extern void* g_0195a174;
struct Item {
    int pad_0[2];
    Node* node;          // +0x08
    int pad_c[(0xb0 - 0xc) / 4];
    int id;              // +0xb0
    void Insert(int a, int b, int c, double d, int e, double f);   // 0x9082d0
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Item* Next();          // 0x480de0
    void Release();        // 0x480d20
};

struct Obj {
    char pad_0[0x5c];
    char cache[1];
    void NotifyByOwner(int id, int a, int b, int c, double d, int e2, double f);
};

// FUNCTION: 0078e7c0
void Obj::NotifyByOwner(int id, int a, int b, int c, double d, int e2, double f) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    __declspec(align(64)) Item* e; for (e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->node->IsAncestorOf(g_0195a174) && e->id == id) {
            e->Insert(a, b, c, d, e2, f);
            return;
        }
    }
}
