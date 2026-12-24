// STATUS: MATCH
// DOES: [Core] Updates the place of a group and, when asked to, the places of all its parts.
// NAME: Elemental::Group::UpdatePlace
// Elemental::Group::vf17: if flags (+0x84) have both 0x18 bits, clear bit 1 and stop; otherwise call the base
// ChoppedElement::vf17 and, with bit 4 in the argument, forward the call to every child in the cache at +0x150.
struct Cache;
struct Element {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16();
    virtual void vf17(unsigned flags);
};
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Element* Next();       // 0x480de0
    void Release();        // 0x480d20
};

namespace Adept {
struct ChoppedElement : Element {
    char pad_4[0x84 - 4];
    unsigned m_flags;
    void vf17(unsigned flags);
};
}

namespace Elemental {
struct Group : Adept::ChoppedElement {
    char pad_88[0x150 - 0x88];
    char m_children[1];
    void vf17(unsigned flags);
};

// FUNCTION: 005707a0
void Group::vf17(unsigned flags)
{
    unsigned f = m_flags;
    if ((f & 0x18) == 0x18) {
        m_flags = f & ~2u;
        return;
    }
    Adept::ChoppedElement::vf17(flags);
    if (flags & 4) {
        __declspec(align(8)) CacheIter it((Cache*)m_children);
        it.Reset();
        for (Element* e = it.Next(); e != 0; e = it.Next()) {
            e->vf17(flags);
            it.Release();
        }
    }
}
}
