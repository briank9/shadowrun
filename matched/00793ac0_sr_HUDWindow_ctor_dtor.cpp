// STATUS: MATCH
// DOES: [HUD] Destructor of the HUD window: releases all panels, icon tables, texts and colours.
extern void* g_heap;
template<class T> __forceinline T Tn(T x) { return x ? x : x; }
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();  // 0x466680

struct Base {
    int field4;
    virtual ~Base();                                           // 0x46dee0
};
struct Buffer {
    int capacity;
    void* data;
    ~Buffer() {
        if (data) Mem_FreeOrRelease(data, g_heap);
    }
};
struct RectBuffer {
    void* data;
    int capacity;
    ~RectBuffer() {
        if (data) Mem_FreeOrRelease(data, g_heap);
    }
};
struct Layout {
    char pad[0x3c];
    ~Layout();                                                 // 0x7893c0
};
struct HandleList480fc0 {
    int allocator;
    void* head;
    int count, index;
    void DrainAndRelease();                                    // 0x481030
    ~HandleList480fc0();                                                   // 0x480fc0
};
struct Handle {
    unsigned value;
    ~Handle();                                                 // 0x4eaa00
};
struct IntVec { int allocator; int *first, *last, *end; };   // inner std::vector<int> (16 bytes)
struct VD { int *first, *last, *end; };
__forceinline void T2(VD* p) { if (p->first) Mem_FreeOrRelease(p->first, g_heap); p->first = 0; p->last = 0; p->end = 0; }
struct Tag { Tag() {} };
template<class T> struct Vector {
    int allocator;
    T *first, *last, *end;
    static void DestroyRange(T* first, T* last, Vector& vec, Tag); // 0x78f1a0
    __forceinline ~Vector() {
        if (first) {
            DestroyRange(first, Tn(last), *this, Tag());
            T* f = first; Mem_FreeOrRelease(f, g_heap);
        }
        first = 0; last = 0; end = 0;
    }
};
template<> __forceinline Vector<IntVec>::~Vector() {
    if (first) {
        IntVec* limit = last;
        if (first != limit) { VD* p = (VD*)((char*)first + 4); do { T2(p); p = (VD*)((char*)p + 16); } while ((IntVec*)((char*)p - 4) != limit); }
        Mem_FreeOrRelease(Tn(first), g_heap);
    }
    first = 0; last = 0; end = 0;
}


struct Entry {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void Release();
};

struct Control : Entry {};
struct Widget : Entry {};

template<class Value> struct Tree {
    struct Node {
        Node *left, *parent, *right;
        int key;
        Value* value;
        unsigned char color;
        bool nil;
    };
    int allocator;
    Node* head;
    int count, first, last;

    struct Range;
    struct Iterator {
        Tree* owner;
        Node *node, *end;
        Iterator() : owner(0), node(0), end(0) {}
        void operator=(const Range& rhs) {
            if (rhs.owner) {
                owner = rhs.owner;
                node = rhs.node;
                end = owner->head;
            }
        }
        __forceinline void Next() {
            if (!node->nil) {
                if (!node->right->nil) {
                    node = node->right;
                    while (!node->left->nil) node = node->left;
                } else {
                    Node* p = node->parent;
                    while (!p->nil && node == p->right) {
                        node = p;
                        p = p->parent;
                    }
                    node = p;
                }
            }
        }
    };

    struct Range { Tree* owner; Node *node, *end; };
    Range* Begin(Range*);                                          // 0x78ea30, 0x78ea80
    __forceinline void ReleaseAll(Iterator& i, Range& r) {
        for (i = *Begin(&r); i.node != i.end; i.Next())
            i.node->value->Release();
    }

    void EraseSubtree(Node*);                                  // 0x78d2b0, 0x78d330
    __forceinline void Clear() {
        Node* old = head->parent;
        for (Node* n = old; !n->nil; old = n) {
            EraseSubtree(n->right);
            n = n->left;
            Mem_FreeOrRelease(old, g_heap);
        }
        head->parent = head;
        count = 0;
        head->left = head;
        head->right = head;
    }

    struct Cursor { Node* p; Cursor() {} };
    Cursor Erase(Node*, Node*);                                // 0x78eb70, 0x78ee50
    __forceinline ~Tree() {
        Node* first = head->left;
        Erase(first, head);
        Node* n = head;
        Mem_FreeOrRelease(n, g_heap);
        head = 0;
        count = 0;
    }
};

struct Pair { int x, y; };
struct Color { float r, g, b, a; };
struct Vec2 { float x, y; };

namespace sr {
struct HUDWindow : Base {
    Buffer buffer;
    int field10, field14;
    Entry* entry;
    int field1c;
    Layout layout;
    HandleList480fc0 list;
    int field6c, field70, field74, field78, field7c, field80;
    Vector<Handle> vec84;
    Vector<IntVec> vec94;
    // Each handle has its own constructor unwind state in the original.
    Handle h0a4, h0a8, h0ac, h0b0, h0b4, h0b8, h0bc, h0c0;
    Handle h0c4, h0c8, h0cc, h0d0, h0d4, h0d8, h0dc, h0e0;
    Handle h0e4, h0e8, h0ec, h0f0, h0f4, h0f8, h0fc, h100;
    Handle h104, h108, h10c, h110, h114, h118, h11c, h120;
    Handle h124, h128, h12c, h130, h134, h138, h13c, h140;
    Handle h144, h148, h14c, h150, h154, h158, h15c, h160;
    Handle h164, h168, h16c, h170, h174, h178, h17c, h180;
    Handle h184, h188, h18c, h190, h194, h198, h19c, h1a0;
    Handle h1a4, h1a8, h1ac, h1b0, h1b4, h1b8, h1bc, h1c0;
    Handle h1c4, h1c8, h1cc, h1d0, h1d4, h1d8, h1dc, h1e0;
    Handle h1e4, h1e8, h1ec, h1f0, h1f4, h1f8, h1fc, h200;
    Handle h204, h208, h20c, h210, h214, h218, h21c, h220;
    Handle h224, h228, h22c, h230, h234, h238, h23c, h240;
    Handle h244, h248, h24c, h250, h254, h258, h25c, h260;
    Handle h264, h268, h26c, h270, h274, h278, h27c, h280;
    Handle h284, h288, h28c, h290, h294, h298, h29c, h2a0;
    Handle h2a4, h2a8, h2ac, h2b0, h2b4, h2b8, h2bc, h2c0;
    Handle h2c4, h2c8, h2cc, h2d0, h2d4, h2d8, h2dc, h2e0;
    Handle h2e4, h2e8, h2ec, h2f0, h2f4, h2f8, h2fc, h300;
    Handle h304, h308, h30c, h310, h314, h318, h31c, h320;
    Handle h324, h328, h32c, h330, h334, h338, h33c, h340;
    Handle h344, h348, h34c, h350, h354, h358, h35c, h360;
    Handle h364, h368, h36c, h370, h374;
    Pair key;
    Tree<Control> tree380, tree394, tree3a8, tree3bc, tree3d0, tree3e4;
    Tree<Widget> tree3f8, tree40c, tree420;
    Vec2 position, size;
    RectBuffer data;
    int field44c;
    Color color;
    unsigned reference;
    virtual ~HUDWindow();
};

// FUNCTION: 00793ac0
HUDWindow::~HUDWindow() {
    list.DrainAndRelease();

    {
        Tree<Control>::Iterator i;
        Tree<Control>::Range a;
        tree380.ReleaseAll(i, a);
        tree394.ReleaseAll(i, a);
        tree3a8.ReleaseAll(i, a);
        Tree<Control>::Iterator k;
        tree3bc.ReleaseAll(k, a);
        tree3d0.ReleaseAll(k, a);
        tree3e4.ReleaseAll(k, a);
    }
    {
        Tree<Widget>::Iterator j;
        Tree<Widget>::Range b;
        tree3f8.ReleaseAll(j, b);
        tree40c.ReleaseAll(j, b);
        tree420.ReleaseAll(j, b);
    }

    tree380.Clear();
    tree3bc.Clear();
    tree394.Clear();
    tree3d0.Clear();
    tree3f8.Clear();
    tree40c.Clear();
    tree3a8.Clear();
    tree3e4.Clear();
    tree420.Clear();
    entry->Release();
}
}
