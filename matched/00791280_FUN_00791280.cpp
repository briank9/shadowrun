// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
// DOES: [HUD] Adds a panel to the HUD window and remembers the movie bars, the marker panel and the single player panel for quick access.
// NAME: sr::HUDWindow::AddPanel
// FUNCTION: 00791280
struct Name_79b {
    bool __thiscall Match(void* other);
};
extern void* g_195a178;
extern void* g_195a14c;
extern void* g_195a164;

struct Item_79b {
    int f00;
    void* f04;
    Name_79b* f08;
    int f0c, f10, f14;
    void* f18;
};

struct Node_79b {
    Node_79b* next;
    Node_79b* prev;
    void* val;
};

struct List_79b {
    int pad0;
    Node_79b* head;
    int size;
    Node_79b* __thiscall Buynode(Node_79b* next, Node_79b* prev, const void*& val);
    void __thiscall Incsize(unsigned int n);
    void push_back(const void*& val) {
        Node_79b* h = head;
        Node_79b* n = Buynode(h, h->prev, val);
        Incsize(1);
        h->prev = n;
        n->prev->next = n;
    }
};

struct Mgr_79b {
    char pad0[0x5c];
    List_79b list5c;
    char pad68[0x08];
    void* f70;
    void* f74;
    void* f78;
    void __thiscall Add(Item_79b* item);
};

void __thiscall Mgr_79b::Add(Item_79b* item) {
    List_79b& lst = list5c;
    const void* k = item ? item->f04 : 0;
    lst.push_back(k);
    item->f18 = this;
    if (item->f08->Match(g_195a178)) {
        f70 = item->f04;
    } else if (item->f08->Match(g_195a14c)) {
        f74 = item->f04;
    } else if (item->f08->Match(g_195a164)) {
        f78 = item->f04;
    }
}
