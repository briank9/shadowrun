// STATUS: MATCH
// DOES: [HUD] Shows a message in the message area with a given number, with the standard size.
// NAME: sr::HUDWindow::AddMessageStandardSize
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
    void Forward(int a, int b, int c, double d);   // 0x908490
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
    void DispatchToMatchingEntity(int id, int a, int b, int c, double d);
};

// FUNCTION: 0078e860
void Obj::DispatchToMatchingEntity(int id, int a, int b, int c, double d) {
    __declspec(align(8)) CacheIter it((Cache*)cache);
    it.Reset();
    __declspec(align(64)) Item* e; for (e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (e->node->IsAncestorOf(g_0195a174) && e->id == id) {
            e->Forward(a, b, c, d);
            return;
        }
    }
}
