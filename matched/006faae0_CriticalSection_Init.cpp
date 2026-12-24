// STATUS: MATCH
// DOES: [HUD] Creates the renderer of the HUD and prepares the points for drawing rings.
// NAME: HudRenderer::HudRenderer
struct CRITSEC_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CRITSEC_* cs);

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& desc);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }

struct Vec {
    void *first, *last, *end;
    Vec() : first(0), last(0), end(0) {}
    ~Vec();
};
struct Elem {
    int data[4];
    Elem();                         // 0x6fa050
    ~Elem();                        // 0x6fa060
};
struct List {
    int allocator;
    void* head;
    int size;
    int index;
    void* BuyNode();                // 0x46c750
    List() : head(BuyNode()), size(0), index(-1) {}
    ~List();
};
struct Point {
    float x, y;
    Point() {}
    Point(float x, float y) : x(x), y(y) {}
    void Copy(const Point& other) { x = other.x; y = other.y; }
};
struct Points {
    Point* data;
    int capacity;
    Points() : data(0), capacity(0) {}
    ~Points() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Point* nd = new (g_allocDesc) Point[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c].Copy(data[c]); }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

struct DrawList {
    int a, b, c, d, e, f;
    int pad18, pad1c;
    int mode;
    int pad24, pad28;
    Vec active;
    Elem buffers[2];
    CRITSEC_ cs;
    int current;
    int pad74;
    Vec queued;
    List nodes;
    int selected;
    Points points;
    DrawList();
};

// FUNCTION: 006faae0
DrawList::DrawList() : a(0), b(0), c(0), d(0)
{
    InitializeCriticalSection(&cs);
    current = 0;
    f = 0;
    e = 0;
    mode = 7;
    points.Resize(200);
    for (int i = 0; i < 100; ++i) {
        float x = float(i) / 99.0f;
        Point& top = points.data[2 * i];
        top = Point(x, 1.0f);
        Point& bottom = points.data[2 * i + 1];
        bottom = Point(x, 0.0f);
    }
    selected = 0;
}
