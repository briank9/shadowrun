// STATUS: MATCH
// DOES: [HUD] Constructor of the HUD window, which holds all HUD panels, colours, icons and texts of one player.
extern const float g_zero;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Base {
    int fields[2];
    Base(int);                                             // 0x46e410
    virtual ~Base();
};
template<int Kind> struct Buffer {
    void* data;
    int capacity;
    Buffer() : data(0), capacity(0) {}
    ~Buffer();
    void ResizeStorage(int count);
    void Resize(int count) {
        if (capacity != count) {
            if (count) {
                ResizeStorage(count);
                return;
            }
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
            capacity = 0;
        }
    }
};
struct Layout {
    char pad[0x38];
    bool dirty;
    char pad39[3];
    Layout();                                              // 0x7892b0
    ~Layout();
};
struct List {
    int allocator;
    void* head;
    int count, index;
    void* BuyNode();                                       // 0x46c750
    List() : head(BuyNode()), count(0), index(-1) {}
    ~List();
};
template<int Kind> struct Vector {
    int allocator;
    void** first;
    void** last;
    void** end;
    Vector() : first(0), last(0), end(0) {}
    ~Vector();
};
struct Handle {
    unsigned value;
    void StoreEncodedValue(unsigned);                      // 0x4ea950
    Handle() { StoreEncodedValue(0); }
    ~Handle();                                            // 0x4eaa00
};
struct Pair {
    int x, y;
    Pair() : x(0), y(0) {}
};
template<class T> struct Tree {
    struct Node {
        Node *left, *parent, *right;
        int key;
        T value;
        unsigned char color;
        bool nil;
    };
    int allocator;
    Node* head;
    int count, first, last;
    Node* BuyNode();
    __forceinline Tree() {
        head = BuyNode();
        head->nil = true;
        head->parent = head;
        head->left = head;
        head->right = head;
        count = 0;
        first = 0;
        last = 0;
    }
    ~Tree();
};
struct Color {
    float r, g, b, a;
    Color() {}
    Color(float v) : r(v), g(v), b(v), a(v) {}
    Color& operator=(const Color& c) {
        r = c.r; g = c.g; b = c.b; a = c.a;
        return *this;
    }
    static const Color& White() {
        static Color color(1.0f);
        return color;
    }
};
struct Vec2 {
    float x, y;
    Vec2() {}
    Vec2(float a, float b) : x(a), y(b) {}
    static const Vec2& Zero() {
        static Vec2 v(g_zero, g_zero);
        return v;
    }
};

namespace sr {
struct HUDWindow : Base {
    Buffer<0> buffer;
    bool flag14;
    char pad15[0x20 - 0x15];
    Layout layout;
    List list;
    int field6c, field70, field74, field78, field7c, field80;
    Vector<0> vec84;
    Vector<1> vec94;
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
    Tree<int> tree380, tree394, tree3a8, tree3bc, tree3d0, tree3e4; // 0x78dba0
    Tree<float> tree3f8, tree40c, tree420;                       // 0x78df30
    Vec2 position, size;
    Buffer<1> data;
    int field44c;
    Color color;
    unsigned reference;
    HUDWindow(int);
    virtual ~HUDWindow();
};

// FUNCTION: 00792ac0
HUDWindow::HUDWindow(int arg)
    : Base(arg), field6c(0), field70(0), field74(0), field78(0), field7c(0), field80(0),
      reference(0)
{
    flag14 = false;
    color = Color::White();
    data.Resize(0);
    position = Vec2::Zero();
    size = Vec2::Zero();
    layout.dirty = false;
}
}
