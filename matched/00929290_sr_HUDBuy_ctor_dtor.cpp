// STATUS: MATCH
// DOES: [HUD] Destructor of the buy screen: releases the pictures of all its pages and frees the lists.
// The buy menu owns the widgets in its display lists. Release them in menu
// order before the vector and string destructors run in reverse field order.
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct SubElem {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Release();     // +0x1c
};
struct PtrVec {
    int alloc;
    SubElem** first;
    SubElem** last;
    SubElem** end;
    unsigned size() const { return first == 0 ? 0 : (unsigned)(last - first); }
    ~PtrVec() {
        if (first != 0) Mem_FreeOrRelease(first, g_heap);
        first = 0; last = 0; end = 0;
    }
};
struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
    ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(s - 4); } }
};

struct Alloc { void Free(void* p,unsigned n) { Mem_FreeOrRelease(p,g_heap); } };
struct Item30 { char data[0x30]; ~Item30(); };       // 00922700
struct Item38 { char data[0x38]; ~Item38(); };       // 00922660
template<class T> struct ItemVec {
    Alloc alloc;
    T *first,*last,*end;
    ~ItemVec() {
        if (first) {
            T* stop = last;
            for (T* p = first; p != stop; ++p) p->~T();
            alloc.Free(first,end-first);
        }
        first = 0; last = 0; end = 0;
    }
};

struct _Nonscalar_ptr_iterator_tag {};
void _Destroy_range(WS*,WS*,Alloc&,_Nonscalar_ptr_iterator_tag) throw(); // 009248f0
inline _Nonscalar_ptr_iterator_tag _Ptr_cat(WS*, WS*) { _Nonscalar_ptr_iterator_tag tag; return tag; }
struct StringVec {
    Alloc alloc;
    WS *first,*last,*end;
    void Destroy(WS* a, WS* b) { _Destroy_range(a,b,alloc,_Ptr_cat(a,b)); }
    ~StringVec() { Tidy(); }
    void Tidy() {
        if (first) {
            Destroy(first,last);
            alloc.Free(first, end-first);
        }
        first = 0; last = 0; end = 0;
    }
};

namespace sr {
struct HUDElement {
    char pad4[0xac];
    virtual ~HUDElement();                            // 0079e680
};
struct HUDBuy : HUDElement {
    char padb0[12];
    WS label, openSound, closeSound, sC8, sCC, sD0, sD4, sD8, sDC;
    char pade0[0x28];
    PtrVec v108;
    char pad118[0x8];
    PtrVec v120;
    char pad130[0x8];
    PtrVec v138;
    char pad148[0x8];
    PtrVec v150;
    char pad160[0x8];
    PtrVec v168;
    char pad178[0xc];
    ItemVec<Item30> v184;
    char pad194[0x8];
    ItemVec<Item38> v19c;
    char pad1ac[0x8];
    ItemVec<Item38> v1b4;
    char pad1c4[0x8];
    PtrVec v1cc;
    char pad1dc[0x8];
    StringVec v1e4;
    char pad1f4[0x28];
    PtrVec v21c;
    char pad22c[0x28];
    PtrVec v254;
    char pad264[0x2c];
    PtrVec v290;
    char pad2a0[0x48];
    PtrVec v2e8;
    char pad2f8[0x140];
    PtrVec v438;
    char pad448[0x8];
    PtrVec v450;
    char pad460[0x8];
    PtrVec v468;
    char pad478[0x8];
    PtrVec v480;
    char pad490[0x28];
    PtrVec v4b8;
    char pad4c8[0xd4];
    PtrVec v59c;
    char pad5ac[0x74];
    PtrVec v620;
    char pad630[0x8];
    PtrVec v638;
    char pad648[0x8];
    PtrVec v650;
    char pad660[0x8];
    PtrVec v668;
    char pad678[0x8];
    PtrVec v680;
    char pad690[0x8];
    PtrVec v698;
    char pad6a8[0x28];
    PtrVec v6d0;
    char pad6e0[0xd4];
    PtrVec v7b4;
    char pad7c4[0x74];
    PtrVec v838;
    char pad848[0x8];
    PtrVec v850;
    char pad860[0x8];
    PtrVec v868;
    char pad878[0x8];
    PtrVec v880;
    char pad890[0x8];
    PtrVec v898;
    char pad8a8[0x8];
    PtrVec v8b0;
    char pad8c0[0x28];
    PtrVec v8e8;
    char pad8f8[0xd0];
    PtrVec v9c8;
    char pad9d8[0x74];
    PtrVec va4c;
    char pada5c[0x8];
    PtrVec va64;
    char pada74[0x8];
    PtrVec va7c;
    char pada8c[0x8];
    PtrVec va94;
    char padaa4[0x8];
    PtrVec vaac;
    char padabc[0x8];
    PtrVec vac4;
    virtual ~HUDBuy();
};

// FUNCTION: 00929290
HUDBuy::~HUDBuy()
{
    for (unsigned i = 0; i < v21c.size(); ++i) v21c.first[i]->Release();
    for (unsigned i = 0; i < v438.size(); ++i) v438.first[i]->Release();
    for (unsigned i = 0; i < v450.size(); ++i) v450.first[i]->Release();
    for (unsigned i = 0; i < v468.size(); ++i) v468.first[i]->Release();
    for (unsigned i = 0; i < v480.size(); ++i) v480.first[i]->Release();
    for (unsigned i = 0; i < v254.size(); ++i) v254.first[i]->Release();
    for (unsigned i = 0; i < v290.size(); ++i) v290.first[i]->Release();
    for (unsigned i = 0; i < v2e8.size(); ++i) v2e8.first[i]->Release();
    for (unsigned i = 0; i < v4b8.size(); ++i) v4b8.first[i]->Release();
    for (unsigned i = 0; i < v59c.size(); ++i) v59c.first[i]->Release();
    for (unsigned i = 0; i < v620.size(); ++i) v620.first[i]->Release();
    for (unsigned i = 0; i < v638.size(); ++i) v638.first[i]->Release();
    for (unsigned i = 0; i < v650.size(); ++i) v650.first[i]->Release();
    for (unsigned i = 0; i < v668.size(); ++i) v668.first[i]->Release();
    for (unsigned i = 0; i < v680.size(); ++i) v680.first[i]->Release();
    for (unsigned i = 0; i < v698.size(); ++i) v698.first[i]->Release();
    for (unsigned i = 0; i < v6d0.size(); ++i) v6d0.first[i]->Release();
    for (unsigned i = 0; i < v7b4.size(); ++i) v7b4.first[i]->Release();
    for (unsigned i = 0; i < v838.size(); ++i) v838.first[i]->Release();
    for (unsigned i = 0; i < v850.size(); ++i) v850.first[i]->Release();
    for (unsigned i = 0; i < v868.size(); ++i) v868.first[i]->Release();
    for (unsigned i = 0; i < v880.size(); ++i) v880.first[i]->Release();
    for (unsigned i = 0; i < v898.size(); ++i) v898.first[i]->Release();
    for (unsigned i = 0; i < v8b0.size(); ++i) v8b0.first[i]->Release();
    for (unsigned i = 0; i < v8e8.size(); ++i) v8e8.first[i]->Release();
    for (unsigned i = 0; i < v9c8.size(); ++i) v9c8.first[i]->Release();
    for (unsigned i = 0; i < va4c.size(); ++i) va4c.first[i]->Release();
    for (unsigned i = 0; i < va64.size(); ++i) va64.first[i]->Release();
    for (unsigned i = 0; i < va7c.size(); ++i) va7c.first[i]->Release();
    for (unsigned i = 0; i < va94.size(); ++i) va94.first[i]->Release();
    for (unsigned i = 0; i < vaac.size(); ++i) vaac.first[i]->Release();
    for (unsigned i = 0; i < vac4.size(); ++i) vac4.first[i]->Release();
}
}
