// STATUS: 96.9% baseline verified; tested 3 flag variants (/arch:SSE2, /MD, /Ob2 /Oi /Ot /Oy /GF) all tied 96.9%
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Load window elements, grouped controls, and versioned HUD properties.
#define _SECURE_SCL 0
#include <vector>
#include <list>
#include <new>
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)

extern void* g_heap;                                              // 011e86d8
extern void* g_allocHeap;                                         // 011e86e0
void* __stdcall Mem_AllocWithTlsHeap(unsigned, void*);             // 004665d0
void __stdcall Mem_FreeOrRelease(void*, void*) throw();           // 00466680

struct Alloc {};
inline void* operator new[](unsigned size, Alloc) {
    void* p = Mem_AllocWithTlsHeap(size, g_allocHeap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, Alloc) { Mem_FreeOrRelease(p, g_heap); }

template<class T> class GameAlloc {
public:
  typedef T value_type; typedef T* pointer; typedef T& reference;
  typedef const T* const_pointer; typedef const T& const_reference;
  typedef unsigned int size_type; typedef int difference_type;
  template<class U> struct rebind { typedef GameAlloc<U> other; };
  GameAlloc() throw() {}
  GameAlloc(const GameAlloc&) throw() {}
  template<class U> GameAlloc(const GameAlloc<U>&) throw() {}
  pointer address(reference x) const { return &x; }
  const_pointer address(const_reference x) const { return &x; }
  pointer allocate(size_type n) {
    void* p = Mem_AllocWithTlsHeap(n * sizeof(T), g_heap);
    if (!p) throw std::bad_alloc();
    return (pointer)p;
  }
  pointer allocate(size_type n, const void*) { return allocate(n); }
  void deallocate(pointer p, size_type) { Mem_FreeOrRelease(p, g_heap); }
  void construct(pointer p, const T& v) { new ((void*)p) T(v); }
  void destroy(pointer p) { p->~T(); }
  size_type max_size() const throw() { size_type c = (size_type)(-1) / sizeof(T); return 0 < c ? c : 1; }
};
template<class T, class U> bool operator==(const GameAlloc<T>&, const GameAlloc<U>&) { return true; }
template<class T, class U> bool operator!=(const GameAlloc<T>&, const GameAlloc<U>&) { return false; }

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Table {
    bool IsA(Table*);                                             // 00488ca0
};
extern Table *g_base, *g_element, *g_control;
extern Table *g_class80, *g_class7c, *g_class70, *g_class74, *g_class78;
struct Id {
    unsigned value;
    Id(const Id&, Table*);                                        // 0048dec0
    unsigned Version() const { return value >> 20; }
};
struct Message {
    const wchar_t* text;
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~Message();                                                   // 0040114f
};
struct Messages {
    Message* data;
    int size;
    Messages() : data(0), size(0) {}
    __forceinline ~Messages() { if (data) delete[] data; }
};
struct Context {
    Messages messages;
    int errors;
    char buffer[0x6608];
    void Reset();                                                 // 0048e5b0
    void Dump();                                                  // 0048e5a0
    __forceinline Context() : errors(0) { Reset(); }
    __forceinline virtual ~Context() {}
};
int Report(const wchar_t*);                                       // 004811c0
struct ArrayItem {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Pair {
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
    int x, y;

    Pair& operator=(const Pair& p) { x = p.x; y = p.y; return *this; }
    bool operator!=(const Pair& v) const { return x != v.x || y != v.y; }
};
extern Pair g_default;
struct Quad : ArrayItem {
    float x, y, z, w;
    Quad() {}
    Quad& operator=(const Quad& src) {
        x = src.x; y = src.y; z = src.z; w = src.w;
        return *this;
    }
};
template<class T> inline void Initialize(T*, int) {}
__forceinline void Initialize(Pair* p, int n) {
    if (n != 11) {
        for (int i = 0; i < n; ++i) p[i].x = p[i].y = 0;
        return;
    }
    p[0].x = 0; p[0].y = 0;
    // The old format expands one zero pair to eleven entries. Preserve
    // the original separate reads of the previous pair during the fill.
#define COPY_PREVIOUS(i) _ReadWriteBarrier(); p[i] = p[(i) - 1]
    COPY_PREVIOUS(1);
    COPY_PREVIOUS(2);
    COPY_PREVIOUS(3);
    COPY_PREVIOUS(4);
    COPY_PREVIOUS(5);
    COPY_PREVIOUS(6);
    COPY_PREVIOUS(7);
    COPY_PREVIOUS(8);
    COPY_PREVIOUS(9);
    COPY_PREVIOUS(10);
#undef COPY_PREVIOUS
}
template<class T> struct Array {
    T* data;
    int count;
    __forceinline void Copy(T* p, int i) { while (i) { --i; p[i] = data[i]; } }
    __forceinline void Resize(int n) {
        if (n == count) return;
        if (n > 0) {
            Alloc a;
            T* p = ::new (a) T[n];
            Initialize(p, n);
            if (data) {
                int i = n < count ? n : count;
                Copy(p, i);
                delete[] data;
            }
            data = p;
        } else {
            delete[] data;
            data = 0;
        }
        count = n;
    }
};
template<> __forceinline void Array<Quad>::Copy(Quad* p, int i) {
    Quad* end = p + i;
    while (i) { --i; *--end = data[i]; }
}
struct Index {
    unsigned handle;
    void Bind(const Array<Pair>&);                                // 004ea9b0
};
void ReadIndex(Stream*, Index*);                                   // 004eaa20
void ReadPairs(Stream&, Array<Pair>&);                             // 004e6750
void LoadResource(const Pair&, Context*);                          // 0049d0f0

typedef std::vector<Pair, GameAlloc<Pair> > PairList;
struct Layout {
    char pad[0x30];
    bool ready;
    char tail[7];
    bool enabled;
    char pad39[3];
    void SetExtent(const Pair&);                                   // 00789430
};
struct Manager { void Update(Layout*); };                         // 006fb7b0
extern Manager* g_manager;
struct Element {
    int pad;
    unsigned id;
    Table* type;
    char padc[0xc];
    void* parent;
};
Element* CreateElement(Stream*, Context*, int, Table*);            // 0046dfc0
Element* NewElement(int);                                          // 00789550
typedef std::list<unsigned, GameAlloc<unsigned> > Elements;
template<class Key> struct PanelMap {
    int storage[5];
    Element*& operator[](const Key&);                              // 00791530, 007915d0
};

namespace sr {
struct WindowBase {
    char pad[12];
    void vf01(Stream*, const Id&, Context*);                       // 0046d8a0
};
struct HUDWindow : WindowBase {
    Array<Pair> pairs;
    int pad14;
    Element* child;
    int pad1c;
    Layout layout;
    Elements elements;
    int elementIndex;
    unsigned field6c, field70, field74, field78, field7c, field80;
    char pad84[16];
    std::vector<PairList, GameAlloc<PairList> > groups;        // +0x94
    Index properties[181];                                  // +0xa4
    Pair resource;                                          // +0x378
    PanelMap<int> primary[3], secondary[3];                 // +0x380, +0x3bc
    PanelMap<unsigned> widgets[3];                          // +0x3f8
    Pair field434, field43c;
    Array<Quad> rects;                                      // +0x444
    int pad44c;
    Quad bounds;                                            // +0x450
    void vf01(Stream*, const Id&, Context*);
};

// FUNCTION: 007952a0
void HUDWindow::vf01(Stream* s, const Id& id, Context* ctx) {
    WindowBase::vf01(s, Id(id, g_base), ctx);
    if (ctx->errors > 0) return;
    if ((id.value & 0xfff00000) >= 0x700000)
        s->Read(&layout.enabled, 1);

    unsigned short count = 0;
    s->Read(&count, 2);
    for (int i = 0; i < count; ++i) {
        Context c;
        Element* e = CreateElement(s, &c, 4, g_element);
        if (c.errors > 0) {
            c.Dump();
            if (Report(L"failed load, check spew log")) __debugbreak();
        }
        unsigned elementId = e->id;
        e->parent = this;
        elements.push_back(elementId);
        if (e->type->IsA(g_class80)) field80 = e->id;
        else if (e->type->IsA(g_class7c)) field7c = e->id;
        else if (e->type->IsA(g_class70)) field70 = e->id;
        else if (e->type->IsA(g_class74)) field74 = e->id;
        else if (e->type->IsA(g_class78)) field78 = e->id;
    }
    Pair extent = g_default;
    s->Read(&extent, 8);
    if (extent != g_default) {
        layout.SetExtent(extent);
        if (!layout.ready) g_manager->Update(&layout);
    }

    // Before version 16 every control group used the same list.
    groups.reserve(11);
    Pair pair = {0, 0};
    int n;
    if (id.Version() < 5) {
        s->Read(&pair, 8);
        n = 13;
        for (int i = 0; i < 11; ++i) {
            PairList list;
            list.reserve(n);
            for (int k = 0; k < n; ++k)
                list.push_back(pair);
            groups.push_back(list);
        }
    } else if (id.Version() < 16) {
        s->Read(&n, 4);
        PairList list;
        list.reserve(n);
        for (int k = 0; k < n; ++k) {
            s->Read(&pair, 8);
            list.push_back(pair);
        }
        for (int i = 0; i < 11; ++i)
            groups.push_back(list);
    } else {
        for (int i = 0; i < 11; ++i) {
            s->Read(&n, 4);
            PairList list;
            list.reserve(n);
            for (int k = 0; k < n; ++k) {
                s->Read(&pair, 8);
                list.push_back(pair);
            }
            groups.push_back(list);
        }
    }
    s->Read(&bounds, 16);
    s->Read(&count, 2);
    rects.Resize(count);
    for (int i = 0; i < count; ++i) {
        __declspec(align(16)) Quad rect;
        s->Read(&rect, 16);
        rects.data[i] = rect;
    }

    s->Read(&field434, 8);

    // The additional sets of control maps arrived in versions 7 and 13.
    int size;
    s->Read(&size, 4);
    for (int i = 0; i < size; ++i) {
        int key;
        s->Read(&key, 4);
        Element* item = CreateElement(s, ctx, 4, g_control);
        primary[0][key] = item;
    }
    s->Read(&size, 4);
    for (int i = 0; i < size; ++i) {
        int key;
        s->Read(&key, 4);
        Element* item = CreateElement(s, ctx, 4, g_control);
        secondary[0][key] = item;
    }
    s->Read(&size, 4);
    for (int i = 0; i < size; ++i) {
        if ((id.value & 0xfff00000) < 0x600000) {
            int oldKey;
            unsigned key;
            s->Read(&oldKey, 4);
            if (oldKey == 1) key = 0;
            else if (oldKey == 2) key = 1;
            else continue;
            Element* item = CreateElement(s, ctx, 4, g_control);
            widgets[0][key] = item;
        } else {
            unsigned key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            widgets[0][key] = item;
        }
    }
    if ((id.value & 0xfff00000) >= 0x700000) {
        s->Read(&field43c, 8);
        int size;
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            int key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            primary[1][key] = item;
        }
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            int key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            secondary[1][key] = item;
        }
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            unsigned key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            widgets[1][key] = item;
        }
    }
    if ((id.value & 0xfff00000) >= 0xd00000) {
        int size;
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            int key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            primary[2][key] = item;
        }
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            int key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            secondary[2][key] = item;
        }
        s->Read(&size, 4);
        for (int i = 0; i < size; ++i) {
            unsigned key;
            s->Read(&key, 4);
            Element* item = CreateElement(s, ctx, 4, g_control);
            widgets[2][key] = item;
        }
    }

    // The serialized order and the binding order differ for older IDs.
#define READ_ID(i) ReadIndex(s, &properties[i])
    if (id.Version() >= 8) {
        if (id.Version() >= 15) {
            ReadPairs(*s, pairs);
        } else {
            pairs.Resize(11);
            Pair* data = pairs.data;
            s->Read(data, 8);
        }
        if ((id.value & 0xfff00000) >= 0x900000) {
            READ_ID(1);
            READ_ID(0);
            READ_ID(3);
            READ_ID(2);
        } else {
            READ_ID(1);
        }
        if ((id.value & 0xfff00000) >= 0x1900000) {
            READ_ID(4);
        }
        READ_ID(5);
        READ_ID(6);
        READ_ID(7);
        READ_ID(8);
        READ_ID(9);
        READ_ID(10);
        READ_ID(11);
    }
    if ((id.value & 0xfff00000) >= 0xb00000) {
        READ_ID(12);
        READ_ID(13);
        READ_ID(14);
    }
    if ((id.value & 0xfff00000) >= 0x1600000) {
        READ_ID(16);
        READ_ID(15);
        READ_ID(17);
    }
    if ((id.value & 0xfff00000) >= 0x1800000) {
        READ_ID(18);
    }
    if ((id.value & 0xfff00000) >= 0x1a00000) {
        READ_ID(19);
    }
    if ((id.value & 0xfff00000) >= 0x1400000) {
        READ_ID(20);
    }
    if ((id.value & 0xfff00000) >= 0x1100000) {
        READ_ID(50);
    }
    if ((id.value & 0xfff00000) >= 0x1700000) {
        READ_ID(49);
    }
    if ((id.value & 0xfff00000) >= 0x1500000) {
        READ_ID(51);
    }
    if ((id.value & 0xfff00000) >= 0x1300000) {
        READ_ID(47);
        READ_ID(48);
    }
    if ((id.value & 0xfff00000) >= 0x1200000) {
        READ_ID(21);
        READ_ID(22);
        READ_ID(23);
        READ_ID(24);
    }
    if ((id.value & 0xfff00000) >= 0xc00000) {
        READ_ID(25);
        READ_ID(27);
        READ_ID(28);
        READ_ID(29);
        READ_ID(30);
        READ_ID(31);
        READ_ID(32);
        READ_ID(33);
        READ_ID(34);
        READ_ID(35);
        READ_ID(36);
        READ_ID(37);
        READ_ID(38);
        READ_ID(39);
        READ_ID(40);
        READ_ID(41);
        READ_ID(42);
        READ_ID(43);
        READ_ID(44);
        READ_ID(45);
        READ_ID(46);
    }
    if ((id.value & 0xfff00000) >= 0xe00000) {
        READ_ID(26);
    }
    if ((id.value & 0xfff00000) >= 0xa00000)
        child = CreateElement(s, ctx, 4, g_control);
    else
        child = NewElement(4);
    if ((id.value & 0xfff00000) >= 0x1b00000) {
        READ_ID(52);
        READ_ID(53);
        READ_ID(54);
        READ_ID(55);
        READ_ID(56);
        READ_ID(57);
        READ_ID(58);
        READ_ID(59);
        READ_ID(60);
        READ_ID(61);
        READ_ID(62);
        READ_ID(63);
        READ_ID(64);
    }
    if ((id.value & 0xfff00000) >= 0x1c00000) {
        READ_ID(65);
        READ_ID(66);
        READ_ID(67);
        READ_ID(68);
        READ_ID(69);
        if ((id.value & 0xfff00000) >= 0x1f00000) {
            READ_ID(70);
            READ_ID(71);
            READ_ID(72);
            READ_ID(73);
            READ_ID(74);
            READ_ID(75);
        }
        READ_ID(76);
        READ_ID(77);
        READ_ID(78);
        READ_ID(79);
        READ_ID(80);
        READ_ID(81);
        READ_ID(82);
        READ_ID(83);
        READ_ID(84);
        READ_ID(85);
        READ_ID(86);
        READ_ID(87);
        READ_ID(88);
        READ_ID(89);
        READ_ID(90);
        READ_ID(91);
        READ_ID(92);
        READ_ID(93);
        READ_ID(94);
        READ_ID(95);
        READ_ID(96);
        READ_ID(97);
        READ_ID(98);
        READ_ID(99);
        READ_ID(100);
        READ_ID(101);
        READ_ID(102);
        READ_ID(103);
        READ_ID(104);
        READ_ID(105);
        READ_ID(106);
        READ_ID(107);
        READ_ID(108);
        READ_ID(109);
        READ_ID(110);
        READ_ID(111);
        READ_ID(112);
        READ_ID(113);
        READ_ID(114);
        READ_ID(115);
        READ_ID(116);
        READ_ID(117);
        READ_ID(118);
        READ_ID(119);
        READ_ID(120);
        READ_ID(121);
        READ_ID(122);
        READ_ID(123);
        READ_ID(124);
        READ_ID(125);
        READ_ID(126);
        READ_ID(127);
        READ_ID(128);
        READ_ID(129);
        READ_ID(130);
        READ_ID(131);
        READ_ID(132);
        READ_ID(133);
        READ_ID(134);
        READ_ID(135);
        READ_ID(136);
        READ_ID(137);
        READ_ID(138);
        READ_ID(139);
        READ_ID(140);
        READ_ID(141);
        READ_ID(142);
        READ_ID(143);
        READ_ID(144);
        READ_ID(145);
        READ_ID(146);
        READ_ID(147);
        READ_ID(148);
        READ_ID(149);
        READ_ID(150);
        READ_ID(151);
        READ_ID(152);
        READ_ID(153);
        READ_ID(154);
        READ_ID(155);
        READ_ID(156);
        READ_ID(157);
        READ_ID(158);
        READ_ID(159);
        READ_ID(160);
        READ_ID(161);
        READ_ID(162);
        READ_ID(163);
        READ_ID(164);
        READ_ID(165);
        READ_ID(166);
        READ_ID(167);
        READ_ID(168);
        READ_ID(169);
        READ_ID(170);
        READ_ID(171);
        READ_ID(172);
        READ_ID(173);
        READ_ID(174);
        READ_ID(175);
    }
    if ((id.value & 0xfff00000) >= 0x1f00000) {
        READ_ID(176);
        READ_ID(177);
        READ_ID(178);
    }
    if ((id.value & 0xfff00000) >= 0x1d00000) {
        READ_ID(179);
        READ_ID(180);
    }
#undef READ_ID
    if ((id.value & 0xfff00000) >= 0x1e00000) {
        s->Read(&resource, 8);
        Context c;
        LoadResource(resource, &c);
    }
#define BIND_ID(i) properties[i].Bind(pairs)
    BIND_ID(0);
    BIND_ID(1);
    BIND_ID(2);
    BIND_ID(4);
    BIND_ID(3);
    BIND_ID(5);
    BIND_ID(6);
    BIND_ID(7);
    BIND_ID(8);
    BIND_ID(9);
    BIND_ID(10);
    BIND_ID(11);
    BIND_ID(12);
    BIND_ID(13);
    BIND_ID(14);
    BIND_ID(16);
    BIND_ID(15);
    BIND_ID(17);
    BIND_ID(18);
    BIND_ID(19);
    BIND_ID(20);
    BIND_ID(21);
    BIND_ID(22);
    BIND_ID(23);
    BIND_ID(24);
    BIND_ID(50);
    BIND_ID(49);
    BIND_ID(51);
    BIND_ID(47);
    BIND_ID(48);
    BIND_ID(25);
    BIND_ID(26);
    BIND_ID(27);
    BIND_ID(28);
    BIND_ID(29);
    BIND_ID(30);
    BIND_ID(31);
    BIND_ID(32);
    BIND_ID(33);
    BIND_ID(34);
    BIND_ID(35);
    BIND_ID(36);
    BIND_ID(37);
    BIND_ID(38);
    BIND_ID(39);
    BIND_ID(40);
    BIND_ID(41);
    BIND_ID(42);
    BIND_ID(43);
    BIND_ID(44);
    BIND_ID(45);
    BIND_ID(46);
    BIND_ID(52);
    BIND_ID(53);
    BIND_ID(54);
    BIND_ID(55);
    BIND_ID(56);
    BIND_ID(57);
    BIND_ID(58);
    BIND_ID(59);
    BIND_ID(60);
    BIND_ID(61);
    BIND_ID(62);
    BIND_ID(63);
    BIND_ID(64);
    BIND_ID(65);
    BIND_ID(66);
    BIND_ID(67);
    BIND_ID(68);
    BIND_ID(69);
    BIND_ID(70);
    BIND_ID(71);
    BIND_ID(72);
    BIND_ID(73);
    BIND_ID(74);
    BIND_ID(75);
    BIND_ID(76);
    BIND_ID(77);
    BIND_ID(78);
    BIND_ID(79);
    BIND_ID(80);
    BIND_ID(81);
    BIND_ID(82);
    BIND_ID(83);
    BIND_ID(84);
    BIND_ID(85);
    BIND_ID(86);
    BIND_ID(87);
    BIND_ID(88);
    BIND_ID(89);
    BIND_ID(90);
    BIND_ID(91);
    BIND_ID(92);
    BIND_ID(93);
    BIND_ID(94);
    BIND_ID(95);
    BIND_ID(96);
    BIND_ID(97);
    BIND_ID(98);
    BIND_ID(99);
    BIND_ID(100);
    BIND_ID(101);
    BIND_ID(102);
    BIND_ID(103);
    BIND_ID(104);
    BIND_ID(105);
    BIND_ID(106);
    BIND_ID(107);
    BIND_ID(108);
    BIND_ID(109);
    BIND_ID(110);
    BIND_ID(111);
    BIND_ID(112);
    BIND_ID(113);
    BIND_ID(114);
    BIND_ID(115);
    BIND_ID(116);
    BIND_ID(117);
    BIND_ID(118);
    BIND_ID(119);
    BIND_ID(120);
    BIND_ID(121);
    BIND_ID(122);
    BIND_ID(123);
    BIND_ID(124);
    BIND_ID(125);
    BIND_ID(126);
    BIND_ID(127);
    BIND_ID(128);
    BIND_ID(129);
    BIND_ID(130);
    BIND_ID(131);
    BIND_ID(132);
    BIND_ID(133);
    BIND_ID(134);
    BIND_ID(135);
    BIND_ID(136);
    BIND_ID(137);
    BIND_ID(138);
    BIND_ID(139);
    BIND_ID(140);
    BIND_ID(141);
    BIND_ID(142);
    BIND_ID(143);
    BIND_ID(144);
    BIND_ID(145);
    BIND_ID(146);
    BIND_ID(147);
    BIND_ID(148);
    BIND_ID(149);
    BIND_ID(150);
    BIND_ID(151);
    BIND_ID(152);
    BIND_ID(153);
    BIND_ID(154);
    BIND_ID(155);
    BIND_ID(156);
    BIND_ID(157);
    BIND_ID(158);
    BIND_ID(159);
    BIND_ID(160);
    BIND_ID(161);
    BIND_ID(162);
    BIND_ID(163);
    BIND_ID(164);
    BIND_ID(165);
    BIND_ID(166);
    BIND_ID(167);
    BIND_ID(168);
    BIND_ID(169);
    BIND_ID(170);
    BIND_ID(171);
    BIND_ID(172);
    BIND_ID(173);
    BIND_ID(174);
    BIND_ID(175);
    BIND_ID(176);
    BIND_ID(177);
    BIND_ID(178);
    BIND_ID(179);
    BIND_ID(180);
#undef BIND_ID
}
}
