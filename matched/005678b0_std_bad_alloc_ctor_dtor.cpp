// STATUS: MATCH
// NAME: Elemental::TextPrimitive::LoadFontPage (own name)
// DOES: [UI] Loads one font of the text renderer from a stream: line metrics, the table from character to glyph, and every glyph's texture rectangle, offset, width and advance, scaled to screen units.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
extern void* g_heap;

void* operator new[](unsigned int size);

struct PageGlyph {
    float x, y, w, h;
    float a, c, b;
    static void* operator new[](unsigned int size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (p == 0) throw std::bad_alloc();
        return p;
    }
    static void operator delete[](void* p);
};

struct FontPage {
    float f0, f4, f8, fc;
    unsigned short count;
    short* shorts;
    unsigned n;
    PageGlyph* recs;
};

struct FontStream {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5();
    virtual void Read(void* p, int n);
    virtual void s7();
    virtual void Ser(void* p, int size, int count);
    char pad[0x28];
    bool active;
};

struct ButtonFontSet {
    char pad[0x130];
    FontPage* pages;
    char pad2[0x4];
    float scaleX;
    float scaleY;
    float GetScaleX(int idx);
    void Load(FontStream* s, int idx);
};

// 00566470
float ButtonFontSet::GetScaleX(int idx) {
    if (idx == 0) return scaleX;
    return 1.0f / 640.0f;
}
// FUNCTION: 005678b0
void ButtonFontSet::Load(FontStream* s, int idx)
{
    if (!s->active) return;
    FontPage* e = &pages[idx];
    int version;
    s->Read(&version, 4);
    if (version != 0x5000000) return;
    s->Ser(&e->f0, 4, 4);
    e->f0 = e->f0 * (idx == 0 ? scaleY : 1.0f / 360.0f);
    s->Ser(&e->f4, 4, 4);
    s->Ser(&e->f8, 4, 4);
    s->Ser(&e->fc, 4, 4);
    e->fc = e->fc * (idx == 0 ? scaleY : 1.0f / 360.0f);
    s->Ser(&e->count, 2, 2);
    e->shorts = new short[e->count + 1];
    for (int i = 0; i <= (int)e->count; i++)
        s->Ser(&e->shorts[i], 2, 2);
    s->Ser(&e->n, 4, 4);
    e->recs = new PageGlyph[e->n];
    for (unsigned j = 0; j < e->n; j++) {
        unsigned short u0, u1, u2, u3;
        short s4, s5, s6, s7;
        s->Ser(&u0, 2, 2);
        s->Ser(&u1, 2, 2);
        s->Ser(&u2, 2, 2);
        s->Ser(&u3, 2, 2);
        s->Ser(&s4, 2, 2);
        s->Ser(&s5, 2, 2);
        s->Ser(&s6, 2, 2);
        s->Ser(&s7, 2, 2);
        e->recs[j].x = (float)u0;
        e->recs[j].y = (float)u1;
        e->recs[j].w = (float)u2;
        e->recs[j].h = (float)u3;
        e->recs[j].a = (float)s4 * GetScaleX(idx);
        e->recs[j].b = (float)s6 * GetScaleX(idx);
        e->recs[j].c = (float)s5 * GetScaleX(idx);
    }
}
