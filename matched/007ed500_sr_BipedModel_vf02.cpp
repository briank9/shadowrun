// STATUS: MATCH
// DOES: [Characters] Saves the settings of a character: movement, health, essence, magic, tech and look.
// NAME: sr::Biped::Model::Save
#define _SECURE_SCL 0
#include <map>
#include <intrin.h>
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

namespace sr {
struct Version { unsigned fields[3]; int revision; };
struct Stream {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual Stream& Write(const void*, unsigned);
};
struct Pair { unsigned lo, hi; };
struct Triple { float x, y, z; };
struct Quad { float x, y, z, w; };
struct WString {
    wchar_t* text;
    long* Count() const { return (long*)text - 1; }
    WString(const WString& o) : text(o.text) { if (text) { long* r_ = (long*)(Count()); InterlockedIncrement(r_); } }
    ~WString() {
        if (text && !InterlockedDecrement(Count()))
            Mem_FreeOrRelease(Count(), g_heap);
    }
};
Stream& WriteWString(Stream&, const WString&);
struct Extra { void WriteLengthPrefixed(Stream&, const Version&); };
struct Item { void Write(Stream&, const Version&); };
struct HandleEntry { Item* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline bool Valid(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Item* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    Item* p = 0;
    if (a == b) p = ((HandleEntry&)e).obj;
    return p != 0;
}
__forceinline Item* Resolve(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Item* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    Item* item = 0;
    if (a == b) item = e.obj;
    return item;
}
__forceinline Item* ResolveMember(const unsigned& h) {
    volatile HandleEntry* q = &g_HandleTable[h & 0xffff];
    Item* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e; e.obj = o; unsigned hh = h; e.tag = t;
    unsigned __int64 a = e.tag; unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
template<class T> struct Array { T* data; int count; };
struct ItemRef { int key; unsigned handle; };
struct Record { int key, pad; Pair value; };
struct TreeEntry { int pad0, key, pad1; Pair value; };
struct TextEntry { WString key; float value; };
template<class T> struct TreeNode {
    TreeNode *left, *parent, *right;
    T data;
    bool color, nil;
    static __forceinline void Next(TreeNode*& node) {
        if (!node->nil) {
            if (!node->right->nil) {
                node = node->right;
                while (!node->left->nil) node = node->left;
            } else {
                TreeNode* p = node->parent;
                while (!p->nil && node == p->right) {
                    node = p;
                    p = p->parent;
                }
                node = p;
            }
        }
    }
};
template<class T> struct Tree { TreeNode<T>* head; int count; };
struct __declspec(align(8)) Q { unsigned lo, hi; };
typedef std::map<int, unsigned __int64> IdMap;
struct KV { int k; unsigned __int64 v; };
__forceinline Pair GetP(const unsigned __int64& q) { Pair p; p.lo = ((const Pair&)q).lo; p.hi = ((const Pair&)q).hi; return p; }
extern const Pair g_emptyKey;
void WritePairs(Stream&, const Array<Pair>&);
void WriteNumbers(Stream&, const Array<int>&);
void WriteIds(Stream&, const Array<unsigned>&);
void WriteRecords(Stream&, const Array<Record>&);

struct ObjectModel {
    char data[0x338];
    void vf02(Stream&, const Version&);
};
struct BipedModel : ObjectModel {
    unsigned f338;
    char pad33c[0x4];
    Triple f340;
    char pad34c[0x4];
    Quad f350;
    Triple f360;
    char pad36c[0x4];
    Quad f370;
    Pair f380;
    char pad388[0x8];
    Quad f390;
    Triple f3a0;
    char pad3ac[0x4];
    Quad f3b0;
    Quad f3c0;
    Pair f3d0;
    unsigned f3d8;
    char pad3dc[0x4];
    Triple f3e0;
    char pad3ec[0x4];
    Quad f3f0;
    char pad400[0x30];
    Quad f430;
    Triple f440;
    char pad44c[0x4];
    Quad f450;
    Quad f460;
    Pair f470;
    unsigned f478;
    char pad47c[0x4];
    Pair f480;
    Pair f488;
    Pair f490;
    char pad498[0x18];
    Quad f4b0;
    Triple f4c0;
    char pad4cc[0x4];
    Quad f4d0;
    Quad f4e0;
    unsigned f4f0;
    unsigned f4f4;
    float f4f8[3];
    unsigned f504;
    unsigned f508;
    float f50c[3];
    unsigned f518;
    unsigned f51c;
    unsigned f520;
    float f524[3];
    unsigned f530;
    unsigned f534;
    float f538[3];
    unsigned f544;
    unsigned f548;
    char pad54c[0x4];
    Pair f550;
    Extra* f558;
    unsigned f55c;
    unsigned f560;
    unsigned f564;
    unsigned f568;
    unsigned f56c;
    unsigned f570;
    unsigned f574;
    unsigned f578;
    unsigned f57c;
    unsigned f580;
    Triple f584;
    Triple f590;
    unsigned f59c;
    char pad5a0[0x4];
    unsigned f5a4;
    unsigned f5a8;
    unsigned f5ac;
    unsigned f5b0;
    unsigned f5b4;
    unsigned f5b8;
    unsigned f5bc;
    Pair f5c0;
    char pad5c8[0x4];
    unsigned f5cc;
    unsigned f5d0;
    Extra* f5d4;
    Extra* f5d8;
    unsigned f5dc;
    unsigned f5e0;
    Extra* f5e4;
    Pair f5e8;
    Pair f5f0;
    Pair f5f8;
    Pair f600;
    char pad608[0x8];
    IdMap f610;
    IdMap f61c;
    Pair f628;
    Pair f630;
    Triple f638;
    char pad644[0x4];
    Pair f648;
    IdMap f650;
    unsigned f65c;
    unsigned f660;
    unsigned f664;
    unsigned f668;
    unsigned f66c;
    unsigned f670;
    unsigned f674;
    unsigned f678;
    unsigned f67c;
    unsigned f680;
    unsigned f684;
    unsigned f688;
    unsigned f68c;
    unsigned f690;
    unsigned f694;
    unsigned f698;
    unsigned f69c;
    Extra* f6a0;
    Extra* f6a4;
    unsigned f6a8;
    unsigned f6ac;
    unsigned f6b0;
    unsigned f6b4;
    unsigned f6b8;
    unsigned f6bc;
    unsigned f6c0;
    unsigned f6c4;
    unsigned f6c8;
    unsigned f6cc;
    unsigned f6d0;
    char pad6d4[0x4];
    Pair f6d8;
    unsigned f6e0;
    unsigned f6e4;
    Pair f6e8;
    Triple f6f0;
    char pad6fc[0x4];
    Quad f700;
    Triple f710;
    char pad71c[0x4];
    Quad f720;
    unsigned f730;
    unsigned f734;
    unsigned f738;
    unsigned char f73c;
    unsigned char f73d;
    unsigned char f73e;
    unsigned char f73f;
    unsigned f740;
    unsigned char f744;
    unsigned char f745;
    unsigned char f746;
    unsigned char f747;
    unsigned f748;
    unsigned f74c;
    unsigned f750;
    char pad754[0x4];
    Tree<TextEntry> f758;
    char pad760[0x8];
    unsigned f768;
    char pad76c[0x4];
    Pair f770;
    Pair f778;
    Pair f780;
    Pair f788;
    Pair f790;
    Pair f798;
    Array<unsigned> f7a0;
    Array<unsigned> f7a8;
    unsigned f7b0;
    unsigned f7b4;
    unsigned f7b8;
    Triple f7bc;
    char pad7c8[0x8];
    Quad f7d0;
    unsigned f7e0;
    unsigned f7e4;
    Array<int> f7e8;
    Pair f7f0;
    int* f7f8;
    char pad7fc[0x4];
    Pair f800;
    Pair f808;
    Array<int> f810;
    Pair f818;
    Array<Pair> f820;
    Array<Record> f828;
    IdMap f830;
    IdMap f83c;
    unsigned f848;
    Array<Pair> f84c;
    Array<Pair> f854;
    Array<Pair> f85c;
    Array<int> f864;
    Array<ItemRef> f86c;
    Array<Array<Record> > f874;
    char pad87c[0x4];
    Pair f880;
    Pair f888;
    Pair f890;
    Pair f898;
    Array<int> f8a0;
    Array<int> f8a8;
    Array<int> f8b0;
    Array<int> f8b8;
    Array<int> f8c0;
    unsigned f8c8;
    unsigned f8cc;
    unsigned f8d0;
    unsigned f8d4;
    unsigned f8d8;
    unsigned f8dc;
    unsigned f8e0;
    unsigned f8e4;
    unsigned f8e8;
    unsigned f8ec;
    unsigned f8f0;
    unsigned f8f4;
    unsigned f8f8;
    unsigned f8fc;
    unsigned f900;
    unsigned f904;
    unsigned f908;
    unsigned f90c;
    unsigned f910;
    unsigned f914;
    unsigned f918;
    unsigned f91c;
    unsigned f920;
    unsigned f924;
    unsigned f928;
    unsigned f92c;
    unsigned f930;
    unsigned f934;
    unsigned f938;
    unsigned f93c;
    unsigned f940;
    unsigned f944;
    unsigned f948;
    unsigned f94c;
    unsigned f950;
    unsigned f954;
    unsigned f958;
    unsigned f95c;
    unsigned f960;
    unsigned f964;
    unsigned f968;
    unsigned f96c;
    unsigned f970;
    unsigned f974;
    unsigned f978;
    unsigned f97c;
    unsigned f980;
    unsigned f984;
    Array<int> f988;
    Pair f990;
    char pad998[0x4];
    unsigned f99c[5];
    WString f9b0[5];
    unsigned char f9c4;
    unsigned char f9c5;
    unsigned char f9c6;
    unsigned char f9c7;
    unsigned char f9c8;
    unsigned char f9c9;
    unsigned char f9ca;
    unsigned char f9cb;
    void vf02(Stream&, const Version&);
};

// FUNCTION: 007ed500
void BipedModel::vf02(Stream& stream, const Version& version)
{
    ObjectModel::vf02(stream, version);
    if (version.revision > 0) return;
    stream.Write(&f4f0, 4);
    for (int i = 0; i < 3; ++i) stream.Write(&f4f8[i], 4);
    stream.Write(&f504, 4);
    for (int i = 0; i < 3; ++i) stream.Write(&f50c[i], 4);
    stream.Write(&f51c, 4);
    for (int i = 0; i < 3; ++i) stream.Write(&f524[i], 4);
    stream.Write(&f530, 4);
    for (int i = 0; i < 3; ++i) stream.Write(&f538[i], 4);
    stream.Write(&f4f4, 4);
    stream.Write(&f508, 4);
    stream.Write(&f520, 4);
    stream.Write(&f534, 4);
    stream.Write(&f544, 4);
    stream.Write(&f548, 4);
    stream.Write(&f568, 4);
    stream.Write(&f56c, 4);
    stream.Write(&f570, 4);
    stream.Write(&f574, 4);
    stream.Write(&f578, 4);
    stream.Write(&f57c, 4);
    stream.Write(&f55c, 4);
    stream.Write(&f560, 4);
    stream.Write(&f564, 4);
    stream.Write(&f580, 4);
    stream.Write(&f628, 8);
    stream.Write(&g_emptyKey, 8);
    stream.Write(&f630, 8);
    stream.Write(&f5a4, 4);
    stream.Write(&f5a8, 4);
    stream.Write(&f5ac, 4);
    stream.Write(&f5b0, 4);
    stream.Write(&f5b4, 4);
    stream.Write(&f5c0, 8);
    stream.Write(&f5cc, 4);
    stream.Write(&f5d0, 4);
    bool hasf5d4 = f5d4 != 0;
    stream.Write(&hasf5d4, 1);
    if (hasf5d4) f5d4->WriteLengthPrefixed(stream, version);
    bool hasf5d8 = f5d8 != 0;
    stream.Write(&hasf5d8, 1);
    if (hasf5d8) f5d8->WriteLengthPrefixed(stream, version);

    int countf614 = (int)f610.size();
    stream.Write(&countf614, 4);
    for (IdMap::iterator it = f610.begin(); it != f610.end(); ++it) {
        std::pair<int, unsigned __int64> e = *it;
        _ReadWriteBarrier();
        unsigned __int64 value;
        ((Pair&)value).lo = ((const Pair&)it->second).lo;
        _ReadWriteBarrier();
        ((Pair&)value).hi = ((const Pair&)it->second).hi;
        int key = e.first;
        stream.Write(&key, 4).Write(&value, 8);
    }

    int countf620 = (int)f61c.size();
    stream.Write(&countf620, 4);
    for (IdMap::iterator it = f61c.begin(); it != f61c.end(); ++it) {
        std::pair<int, unsigned __int64> e = *it;
        _ReadWriteBarrier();
        unsigned __int64 value;
        ((Pair&)value).lo = ((const Pair&)it->second).lo;
        _ReadWriteBarrier();
        ((Pair&)value).hi = ((const Pair&)it->second).hi;
        int key = e.first;
        stream.Write(&key, 4).Write(&value, 8);
    }

    int countf834 = (int)f830.size();
    stream.Write(&countf834, 4);
    for (IdMap::iterator it = f830.begin(); it != f830.end(); ++it) {
        std::pair<int, unsigned __int64> e = *it;
        _ReadWriteBarrier();
        unsigned __int64 value;
        ((Pair&)value).lo = ((const Pair&)it->second).lo;
        _ReadWriteBarrier();
        ((Pair&)value).hi = ((const Pair&)it->second).hi;
        int key = e.first;
        stream.Write(&key, 4).Write(&value, 8);
    }

    int countf840 = (int)f83c.size();
    stream.Write(&countf840, 4);
    for (IdMap::iterator it = f83c.begin(); it != f83c.end(); ++it) {
        std::pair<int, unsigned __int64> e = *it;
        _ReadWriteBarrier();
        unsigned __int64 value;
        ((Pair&)value).lo = ((const Pair&)it->second).lo;
        _ReadWriteBarrier();
        ((Pair&)value).hi = ((const Pair&)it->second).hi;
        int key = e.first;
        stream.Write(&key, 4).Write(&value, 8);
    }

    int countf810 = f810.count;
    stream.Write(&countf810, 4);
    for (int i = 0; i < countf810; ++i) { int* p = &f810.data[i]; stream.Write(p, 4); }
    stream.Write(&f818, 8);
    stream.Write(&f65c, 4);
    stream.Write(&f660, 4);
    stream.Write(&f664, 4);
    stream.Write(&f668, 4);
    stream.Write(&f66c, 4);
    stream.Write(&f648, 8);

    int countf654 = (int)f650.size();
    stream.Write(&countf654, 4);
    for (IdMap::iterator it = f650.begin(); it != f650.end(); ++it) {
        std::pair<int, unsigned __int64> e = *it;
        _ReadWriteBarrier();
        unsigned __int64 value;
        ((Pair&)value).lo = ((const Pair&)it->second).lo;
        _ReadWriteBarrier();
        ((Pair&)value).hi = ((const Pair&)it->second).hi;
        int key = e.first;
        stream.Write(&key, 4).Write(&value, 8);
    }
    stream.Write(&f59c, 4);
    stream.Write(&f6c0, 4);
    stream.Write(&f6c4, 4);
    stream.Write(&f9c9, 1);
    stream.Write(&f9ca, 1);
    stream.Write(&f584, 12);
    stream.Write(&f590, 12);
    stream.Write(&f638, 12);
    stream.Write(&f6c8, 4);
    stream.Write(&f6cc, 4);
    stream.Write(&f6d0, 4);
    stream.Write(&f6d8, 8);
    stream.Write(&f674, 4);
    stream.Write(&f678, 4);
    stream.Write(&f67c, 4);
    stream.Write(&f680, 4);
    stream.Write(&f684, 4);
    stream.Write(&f688, 4);
    stream.Write(&f68c, 4);
    stream.Write(&f690, 4);
    stream.Write(&f4b0, 16);
    stream.Write(&f698, 4);
    stream.Write(&f694, 4);
    stream.Write(&f480, 8);
    stream.Write(&f488, 8);
    stream.Write(&f670, 4);
    stream.Write(&f6a8, 4);
    stream.Write(&f6ac, 4);
    stream.Write(&f6b0, 4);
    stream.Write(&f6b4, 4);
    stream.Write(&f6bc, 4);
    stream.Write(&f4c0, 12);
    stream.Write(&f69c, 4);
    stream.Write(&f9c4, 1);
    stream.Write(&f6e0, 4);
    stream.Write(&f6e4, 4);
    float unused = 0.0f;
    stream.Write(&unused, 4);
    stream.Write(&unused, 4);
    stream.Write(&f5b8, 4);
    stream.Write(&f5bc, 4);
    stream.Write(&f5dc, 4);
    stream.Write(&f5e0, 4);
    stream.Write(&f5e8, 8);
    f5e4->WriteLengthPrefixed(stream, version);

    int countf864 = f864.count;
    stream.Write(&countf864, 4);
    for (int i = 0; i < countf864; ++i) { int* p = &f864.data[i]; stream.Write(p, 4); }
    stream.Write(&f5f0, 8);
    stream.Write(&f5f8, 8);
    stream.Write(&f600, 8);
    stream.Write(&f6e8, 8);
    stream.Write(&f9c5, 1);
    stream.Write(&f9c6, 1);
    stream.Write(&f6f0, 12);
    stream.Write(&f700, 16);
    stream.Write(&f710, 12);
    stream.Write(&f720, 16);
    stream.Write(&f734, 4);
    stream.Write(&f738, 4);
    stream.Write(&f730, 4);
    stream.Write(&f744, 1);
    stream.Write(&f745, 1);
    stream.Write(&f746, 1);
    stream.Write(&f747, 1);
    stream.Write(&f748, 4);
    stream.Write(&f9c7, 1);
    stream.Write(&f74c, 4);
    stream.Write(&f848, 4);
    stream.Write(&f750, 4);

    int textCount = f758.count;
    stream.Write(&textCount, 4);
    for (TreeNode<TextEntry>* it = f758.head->left; it != f758.head;) {
        WString key = it->data.key;
        float value = it->data.value;
        WriteWString(stream, key).Write(&value, 4);
        TreeNode<TextEntry>::Next(it);
    }
    int refs = f86c.count;
    stream.Write(&refs, 4);
    for (int i = 0; i < refs; ++i) {
        ItemRef& entry = f86c.data[i];
        stream.Write(&entry.key, 4);
        if (Valid(entry.handle)) {
            bool present = true;
            stream.Write(&present, 1);
            ResolveMember(entry.handle)->Write(stream, version);
            if (version.revision > 0) return;
        } else {
            bool absent = false;
            stream.Write(&absent, 1);
        }
    }
    int groups = f874.count;
    stream.Write(&groups, 4);
    for (int i = 0; i < groups; ++i) {
        int entries = f874.data[i].count;
        stream.Write(&entries, 4);
        for (int j = 0; j < entries; ++j) {
            Record& r = f874.data[i].data[j];
            stream.Write(&r.key, 4);
            stream.Write(&r.value, 8);
        }
    }
    if (Valid(f768)) {
        bool present = true;
        stream.Write(&present, 1);
        ResolveMember(f768)->Write(stream, version);
    } else {
        bool absent = false;
        stream.Write(&absent, 1);
    }
    stream.Write(&f9cb, 1);
    stream.Write(&f518, 4);
    stream.Write(&f770, 8);
    WritePairs(stream, f84c);
    WritePairs(stream, f854);
    WritePairs(stream, f85c);
    stream.Write(&f778, 8);
    stream.Write(&f780, 8);
    WriteIds(stream, f7a0);
    WriteIds(stream, f7a8);
    stream.Write(&f7b0, 4);
    stream.Write(&f7b4, 4);
    stream.Write(&f7b8, 4);
    stream.Write(&f7bc, 12);
    stream.Write(&f7d0, 16);
    stream.Write(&f7e0, 4);
    stream.Write(&f798, 8);
    stream.Write(&f7f0, 8);
    for (int i = 0; i < 8; ++i) stream.Write(&f7f8[i], 4);
    stream.Write(&f7e4, 4);
    WriteNumbers(stream, f7e8);
    stream.Write(&f788, 8);
    stream.Write(&f790, 8);
    stream.Write(&f550, 8);
    f558->WriteLengthPrefixed(stream, version);
    WriteNumbers(stream, f8a0);
    WriteNumbers(stream, f8b0);
    stream.Write(&f8c8, 4);
    stream.Write(&f8cc, 4);
    stream.Write(&f8d0, 4);
    stream.Write(&f8d4, 4);
    stream.Write(&f8f8, 4);
    WriteNumbers(stream, f8a8);
    WriteNumbers(stream, f8b8);
    stream.Write(&f8d8, 4);
    stream.Write(&f8dc, 4);
    stream.Write(&f8e0, 4);
    stream.Write(&f8e4, 4);
    stream.Write(&f8e8, 4);
    stream.Write(&f8ec, 4);
    stream.Write(&f8f0, 4);
    stream.Write(&f8f4, 4);
    stream.Write(&f904, 4);
    stream.Write(&f908, 4);
    stream.Write(&f90c, 4);
    stream.Write(&f910, 4);
    stream.Write(&f914, 4);
    stream.Write(&f918, 4);
    stream.Write(&f91c, 4);
    stream.Write(&f920, 4);
    stream.Write(&f924, 4);
    stream.Write(&f928, 4);
    stream.Write(&f92c, 4);
    stream.Write(&f930, 4);
    stream.Write(&f934, 4);
    stream.Write(&f938, 4);
    stream.Write(&f93c, 4);
    stream.Write(&f940, 4);
    stream.Write(&f944, 4);
    stream.Write(&f948, 4);
    stream.Write(&f94c, 4);
    stream.Write(&f950, 4);
    stream.Write(&f954, 4);
    stream.Write(&f958, 4);
    stream.Write(&f95c, 4);
    stream.Write(&f960, 4);
    stream.Write(&f974, 4);
    stream.Write(&f978, 4);
    stream.Write(&f964, 4);
    stream.Write(&f968, 4);
    stream.Write(&f96c, 4);
    stream.Write(&f970, 4);
    stream.Write(&f8fc, 4);
    stream.Write(&f900, 4);
    WriteNumbers(stream, f8c0);
    stream.Write(&f97c, 4);
    stream.Write(&f980, 4);
    stream.Write(&f984, 4);
    WriteNumbers(stream, f988);
    stream.Write(&f800, 8);
    WritePairs(stream, f820);
    WriteRecords(stream, f828);
    stream.Write(&f9c8, 1);
    stream.Write(&f880, 8);
    stream.Write(&f888, 8);
    stream.Write(&f890, 8);
    stream.Write(&f898, 8);
    stream.Write(&f4d0, 16);
    stream.Write(&f4e0, 16);
    stream.Write(&f340, 12);
    stream.Write(&f390, 16);
    stream.Write(&f360, 12);
    stream.Write(&f370, 16);
    stream.Write(&f380, 8);
    stream.Write(&f350, 16);
    stream.Write(&f3a0, 12);
    stream.Write(&f3d8, 4);
    stream.Write(&f3b0, 16);
    stream.Write(&f3c0, 16);
    stream.Write(&f3d0, 8);
    stream.Write(&f3e0, 12);
    stream.Write(&f430, 16);
    stream.Write(&f3f0, 16);
    stream.Write(&f440, 12);
    stream.Write(&f478, 4);
    stream.Write(&f450, 16);
    stream.Write(&f460, 16);
    stream.Write(&f470, 8);
    stream.Write(&f338, 4);
    stream.Write(&f490, 8);
    stream.Write(&f990, 8);
    for (int i = 0; i < 5; ++i) {
        stream.Write(&f99c[i], 4);
        WriteWString(stream, f9b0[i]);
    }
    stream.Write(&f6b8, 4);
    f6a0->WriteLengthPrefixed(stream, version);
    f6a4->WriteLengthPrefixed(stream, version);
    stream.Write(&f73c, 1);
    stream.Write(&f73d, 1);
    stream.Write(&f73e, 1);
    stream.Write(&f73f, 1);
    stream.Write(&f740, 4);
    stream.Write(&f808, 8);
}
}
