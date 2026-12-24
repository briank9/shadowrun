// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Loads the settings of a panel for message lines and makes room for as many lines as it can show.
// NAME: sr::HUDTextContainer::Load
#include <new>
extern void* g_heap;
void* __stdcall Mem_AllocWithTlsHeap(unsigned int, void*);

inline void* operator new(unsigned int bytes) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void* operator new[](unsigned int bytes) {
    return ::operator new(bytes);
}

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Read(void*, int);
};
struct Header { char pad[12]; int version; };
struct Finder { int Lookup(unsigned*, void*); };
extern void* g_table;

namespace sr {
struct __declspec(align(16)) HUDText {
    char pad[0x50];
    static HUDText* Construct(void* p) throw() { return new (p) HUDText; }
    HUDText();
    ~HUDText();
};
struct HUDElement {
    char pad[0xb0];
    void vf01(Stream*, int, Header*);
};
struct HUDTextContainer : HUDElement {
    int fieldB0, fieldB4, fieldB8;
    int count;
    int fieldC0, fieldC4, pad2[2];
    HUDText** items;
    HUDText* buffer;
    void vf01(Stream*, unsigned*, Header*);
};

// FUNCTION: 00907f30
void HUDTextContainer::vf01(Stream* s, unsigned* id, Header* h) {
    {
        Finder f;
        HUDElement::vf01(s, f.Lookup(id, g_table), h);
    }
    if (h->version <= 0) {
        s->Read(&fieldB0, 4);
        s->Read(&fieldB4, 4);
        s->Read(&fieldB8, 4);
        s->Read(&count, 4);
        s->Read(&fieldC0, 4);
        s->Read(&fieldC4, 4);
        items = new HUDText*[count];
        for (int i = 0; i < count; ++i)
            items[i] = HUDText::Construct(::operator new(sizeof(HUDText)));
        buffer = new HUDText[count];
    }
}
}
