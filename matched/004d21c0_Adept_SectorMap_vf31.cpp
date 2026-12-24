// STATUS: MATCH
// DOES: [Map] Draws the map as seen from the given sector: collects the sectors and portals that can be seen from it and draws each of them. A debug switch draws only the given sector.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
struct HeapTag { void* heap; };
extern HeapTag g_tag;                                 // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
inline void* operator new[](unsigned int n, HeapTag& tag) {
    void* p = Mem_AllocWithTlsHeap(n, tag.heap);
    if (!p) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> inline void ReleaseArray(T* data) { delete[] data; }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_tag) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                ReleaseArray(data);
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Trim(int n) {
        if (count > n) count = n;
        if (n < arr.capacity) arr.ResizeKeep(n, n);
        reserved = n;
    }
    __forceinline void SetCount(int n) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
        count = n;
    }
};

namespace Adept {
struct Sector;
struct Portal;
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4(float s) : x(s), y(s), z(s), w(s) {}
};
struct PlaneList {
    int count, reserved;
    Vec4* data;
    int capacity;
    PlaneList() : count(0), reserved(0), data(0), capacity(0) {}
    PlaneList& operator=(const PlaneList&); // 0x4d1c00
};
struct ExtendedPlaneList : PlaneList {
    int* indices;
    int capacity;
    ExtendedPlaneList() : indices(0), capacity(0) {}
    ExtendedPlaneList& operator=(const ExtendedPlaneList&); // 0x4d1e00
};
struct SectorInfo {
    Sector* sector;
    PlaneList planes;
    ExtendedPlaneList clipped;
    int index;
    bool visible;
    SectorInfo() { sector = 0; index = -1; visible = false; }
    ~SectorInfo() throw();          // 0x4d0fc0
    void* VectorDelete(unsigned flags); // 0x4d1000
    void Init(Sector*);     // 0x500660
    void Reset(bool);       // 0x4d12f0
};
}
template<> inline void ReleaseArray(Adept::SectorInfo* data) {
    if (data) data->VectorDelete(3);
}
namespace Adept {
struct PortalInfo {
    Portal* portal;
    int a, b;
    PortalInfo();           // 0x4ce170
};
struct Render {
    char pad[0x300];
    Vec<SectorInfo> sectors;
    Vec<PortalInfo> portals;
    Vec<SectorInfo*> sectorList;
    Vec<PortalInfo*> portalList;
};
struct Sector {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30(); virtual void v31();
    virtual void Collect(Render*, Sector*, Vec<SectorInfo*>*, Vec<SectorInfo>*, Vec<PortalInfo*>*, Vec<PortalInfo>*);
    virtual void Draw(Render*, void*, SectorInfo*, const Vec4*);
    char pad[0x12c];
    unsigned* bits;
};
struct Portal {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
    virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
    virtual void v0a(); virtual void v0b(); virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v1a(); virtual void v1b(); virtual void v1c(); virtual void v1d();
    virtual void v1e(); virtual void v1f(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c();
    virtual void v2d(); virtual void v2e(); virtual void v2f(); virtual void v30();
    virtual void Draw(Render*, void*, PortalInfo*, const Vec4*);
};
extern bool g_singleSector; // 0x01279214
struct SectorMap {
    char pad[0x178];
    unsigned sectorCount;
    int pad17C;
    unsigned portalCount;
    void vf31(Render* r, void* arg, Sector* root);
    void DrawFrom(Render* pr, void* arg, Sector* root);
};

__forceinline void SectorMap::DrawFrom(Render* pr, void* arg, Sector* root)
{
    Render& rr = *pr;
    if (!root) return;
    Vec4 epsilon(0.0001f);
    if (g_singleSector) {
        SectorInfo info;
        info.Init(root);
        root->Draw(pr, arg, &info, &epsilon);
        return;
    }

    unsigned n = sectorCount;
    rr.sectors.SetCount(n);
    for (unsigned i = 0; i < n; ++i)
    {
        bool visible = (root->bits[i >> 5] & (1u << (i & 31))) != 0;
        rr.sectors.arr.data[i].Reset(visible);
    }
    unsigned m = portalCount;
    rr.portals.SetCount(m);
    for (unsigned i = 0; i < m; ++i) {
        PortalInfo& p = rr.portals.arr.data[i];
        p.portal = 0;
        p.a = 0;
        p.b = 0;
    }

    rr.sectorList.Trim(n);
    rr.portalList.Trim(m);
    root->Collect(pr, root, &rr.sectorList, &rr.sectors, &rr.portalList, &rr.portals);
    unsigned numSectors = rr.sectorList.count;
    for (unsigned i = 0; i < numSectors; ++i) {
        SectorInfo* s = rr.sectorList.arr.data[i];
        Sector* sector = s->sector;
        sector->Draw(pr, arg, s, &epsilon);
    }
    unsigned numPortals = rr.portalList.count;
    for (unsigned i = 0; i < numPortals; ++i) {
        PortalInfo* p = rr.portalList.arr.data[i];
        Portal* portal = p->portal;
        portal->Draw(pr, arg, p, &epsilon);
    }
}

// FUNCTION: 004d21c0
void SectorMap::vf31(Render* r, void* arg, Sector* root)
{
    DrawFrom(r, arg, root);
}
}
