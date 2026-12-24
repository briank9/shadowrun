// STATUS: MATCH
// DOES: [Debug] Adds the numbers of the most detailed version of a shape to the statistics.
// NAME: Elemental::LOD::AddStatistics
struct Object {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual int GetLevel(int a);
};
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    unsigned key = *handle;
    volatile HandleEntry copy;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

namespace Elemental {
struct Child { unsigned handle; __forceinline Object* Get() const { return Resolve(&handle); } float minDistance, maxDistance; };
struct LOD {
    char reserved[0x70];
    Child* children;
    int vf11(int a);
};

// FUNCTION: 00571850
int LOD::vf11(int a) {
    return children[0].Get()->GetLevel(a);
}
}
