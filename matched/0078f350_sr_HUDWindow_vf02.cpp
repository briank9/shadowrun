// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [HUD] Saves the whole HUD layout: panels, colours, fonts, the icon tables for magic, tech and items, and the list of text ids.
// NAME: sr::HUDWindow::Save
#define _SECURE_SCL 0
#include <map>
#include <vector>

// Write the window layout, elements, grouped controls and property IDs.
struct Stream {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void Write(const void*, unsigned);
};
struct Version { int major, minor, build, patch; };
struct Pair { int x, y; };
struct Pairs { Pair* data; int count; };
struct Quad { float x, y, z, w; };

Stream& Stream_WritePairArray(Stream&, const Pairs&); // 004e7530
Stream* Stream_WriteU32(Stream*, unsigned*);          // 004eaa50

typedef std::vector<Pair> PairList;

struct Element {
    void WriteRange(Stream*, Version*); // 0046e150
};
struct Cache {
    int data[4];
    int Count(); // 004808c0
};
struct CacheIter {
    Cache* cache;
    void* current;
    CacheIter(Cache* c) : cache(c), current(0) { Reset(); }
    void Reset();       // 00480c70
    Element* Current(); // 00480de0
    void Advance();     // 00480d20
};

template<class T> struct Cursor;
template<class T> struct PanelMap {
    std::map<int, T*> data;
    int pad[2];
    Cursor<T> Begin(); // 0078ea30, 0078ea80
};
template<class T> struct Cursor {
    PanelMap<T>* owner;
    typename std::map<int, T*>::iterator node, end;
    Cursor() : owner(0) {}
    __forceinline void Write(Stream* stream, Version* version) {
        while (node != end) {
            stream->Write(&node->first, 4);
            node->second->WriteRange(stream, version);
            ++node;
        }
    }
    __forceinline void operator=(const Cursor& it) {
        if (it.owner) {
            owner = it.owner;
            node = it.node;
            end = owner->data.end();
        }
    }
};
struct Control : Element {};
struct Widget : Element {};

namespace sr {
struct WindowBase {
    char data[12];
    void vf02(Stream*, Version*); // 0046df80
};
struct HUDWindow : WindowBase {
    Pairs pairs;
    int pad14;
    Element* child;
    char pad1c[0x28 - 0x1c];
    Pair extent;
    char pad30[0x58 - 0x30];
    bool enabled;
    Cache elements;
    char pad6c[0x98 - 0x6c];
    PairList* groups;
    int pad9c[2];
    unsigned properties[181];
    Pair field378;
    PanelMap<Control> primary[3], secondary[3];
    PanelMap<Widget> widgets[3];
    Pair field434, field43c;
    Quad* rects;
    unsigned short rectCount;
    char pad44a[6];
    Quad bounds;
    void vf02(Stream*, Version*);
};

// FUNCTION: 0078f350
void HUDWindow::vf02(Stream* stream, Version* version) {
    WindowBase::vf02(stream, version);
    if (version->patch > 0)
        return;

    stream->Write(&enabled, 1);
    unsigned short count = (unsigned short)elements.Count();
    stream->Write(&count, 2);
    CacheIter it(&elements);
    while (Element* e = it.Current()) {
        it.Advance();
        e->WriteRange(stream, version);
    }

    stream->Write(&extent, 8);
    for (int i = 0; i < 11; ++i) {
        int n = groups[i].size();
        stream->Write(&n, 4);
        for (int k = 0; k < n; ++k)
            stream->Write(&groups[i][k], 8);
    }
    stream->Write(&bounds, 16);
    count = rectCount;
    stream->Write(&count, 2);
    for (int i = 0; i < count; ++i)
        stream->Write(&rects[i], 16);

    stream->Write(&field434, 8);
    int size;

    Cursor<Control> a0;
    size = primary[0].data.size();
    stream->Write(&size, 4);
    a0 = primary[0].Begin();
    a0.Write(stream, version);

    Cursor<Control> b;
    size = secondary[0].data.size();
    stream->Write(&size, 4);
    b = secondary[0].Begin();
    b.Write(stream, version);

    Cursor<Widget> c;
    size = widgets[0].data.size();
    stream->Write(&size, 4);
    c = widgets[0].Begin();
    c.Write(stream, version);
    stream->Write(&field43c, 8);

    Cursor<Control> a1;
    size = primary[1].data.size();
    stream->Write(&size, 4);
    a1 = primary[1].Begin();
    a1.Write(stream, version);

    size = secondary[1].data.size();
    stream->Write(&size, 4);
    b = secondary[1].Begin();
    b.Write(stream, version);

    size = widgets[1].data.size();
    stream->Write(&size, 4);
    c = widgets[1].Begin();
    c.Write(stream, version);

    Cursor<Control> a2;
    size = primary[2].data.size();
    stream->Write(&size, 4);
    a2 = primary[2].Begin();
    a2.Write(stream, version);

    size = secondary[2].data.size();
    stream->Write(&size, 4);
    b = secondary[2].Begin();
    b.Write(stream, version);

    size = widgets[2].data.size();
    stream->Write(&size, 4);
    c = widgets[2].Begin();
    c.Write(stream, version);

    Stream_WritePairArray(*stream, pairs);

    // The stored order differs from the in-memory order for the first 52 IDs.
#define WRITE_ID(i) Stream_WriteU32(stream, &properties[i])
#define WRITE_FOUR(i) WRITE_ID(i); WRITE_ID(i+1); WRITE_ID(i+2); WRITE_ID(i+3)
#define WRITE_BLOCK(i) WRITE_FOUR(i); WRITE_FOUR(i+4); WRITE_FOUR(i+8); WRITE_FOUR(i+12)
    WRITE_ID(1);
    WRITE_ID(0);
    WRITE_ID(3);
    WRITE_ID(2);
    WRITE_FOUR(4);
    WRITE_FOUR(8);
    WRITE_ID(12);
    WRITE_ID(13);
    WRITE_ID(14);
    WRITE_ID(16);
    WRITE_ID(15);
    WRITE_FOUR(17);
    WRITE_ID(50);
    WRITE_ID(49);
    WRITE_ID(51);
    WRITE_ID(47);
    WRITE_ID(48);
    WRITE_FOUR(21);
    WRITE_ID(25);
    WRITE_BLOCK(27);
    WRITE_FOUR(43);
    WRITE_ID(26);

    child->WriteRange(stream, version);

    WRITE_BLOCK(52);
    WRITE_BLOCK(68);
    WRITE_BLOCK(84);
    WRITE_BLOCK(100);
    WRITE_BLOCK(116);
    WRITE_BLOCK(132);
    WRITE_BLOCK(148);
    WRITE_BLOCK(164);
    WRITE_ID(180);
#undef WRITE_BLOCK
#undef WRITE_FOUR
#undef WRITE_ID
    stream->Write(&field378, 8);
}
}
