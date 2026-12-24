// STATUS: MATCH
// DOES: [Map] Draws the sector map as seen from the present viewpoint.
// NAME: Adept::SectorMap::Draw
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};

__declspec(align(16)) struct Mat43 {
  Vec3 r[3];
  Vec3 t;
  Mat43& operator=(const Mat43&);  // 0x4ceb80
  Mat43& InvertOrtho();
};

// Same rigid inverse as 0x4cebd0, inlined here.
__forceinline Mat43& Mat43::InvertOrtho()
{
  Mat43 s(*this);
  r[0].x = s.r[0].x; r[0].y = s.r[1].x; r[0].z = s.r[2].x;
  r[1].x = s.r[0].y; r[1].y = s.r[1].y; r[1].z = s.r[2].y;
  r[2].x = s.r[0].z; r[2].y = s.r[1].z; r[2].z = s.r[2].z;
  float nx = -s.t.x;
  t.x = nx * s.r[0].x - s.t.y * s.r[0].y - s.t.z * s.r[0].z;
  t.y = nx * s.r[1].x - s.t.y * s.r[1].y - s.t.z * s.r[1].z;
  t.z = nx * s.r[2].x - s.t.y * s.r[2].y - s.t.z * s.r[2].z;
  return *this;
}

struct __declspec(align(8)) HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];               // 0x11e8cf0

template<class T>
__forceinline T* Resolve(HandleEntry* p, unsigned h) {
  // Keep both loads independent, as in the out-of-line 0x4ce4d0 lookup.
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned expected = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = expected;
  if (a == b) return (T*)e.obj;
  return 0;
}
template<class T> struct Handle {
  unsigned h;
  __forceinline T* Get() { return Resolve<T>(&g_HandleTable[h & 0xffff], h); }
  T* Lookup();                                   // 0x4ce4d0
};

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
struct View { char pad[0x60]; Mat43 transform; };
struct Context;
struct Renderable {
    V4(0) V4(1) V4(2) V4(3) V4(4) V4(5) V4(6) virtual void v1C();
    virtual void vf1D(View*, Context*, int);     // +0x74
};
struct Manager {
    V4(0) V4(1) V4(2) virtual void v0C(); virtual void v0D(); virtual void v0E();
    virtual void Finish(View*, Context*, int);    // +0x3c
    V4(4) V4(5) V4(6) virtual void v1C();
    virtual bool Include(bool, unsigned short, int);
};
struct Link {
    char pad[0x70];
    unsigned short index;
    char pad72[0x80 - 0x72];
};
struct Sector {
    char pad[0x120];
    Link* links;
    int count;
    bool Contains(unsigned index);                // 0x4ffa60
};
namespace Adept {
struct SectorMap : Renderable {
    virtual void v1E(); virtual void v1F();
    V4(8) V4(9) V4(10)
    virtual Sector* Locate(const Vec3& pos);      // +0xb0
    V4(11)
    virtual void Render(View*, Context*, Sector*);
    virtual void Flush(Context*);
    char pad[0x174 - 4];
    Handle<Sector>* sectors;
    int sectorCount;
    Handle<Renderable>* objects;
    int objectCount;
    Handle<Renderable> extra;
    void vf1D(View*, Context*, int);
};
}
extern bool g_useView;                            // 0x10f1bc4
extern int g_sector;                              // 0x10f1bc8
extern bool g_inMap;                              // 0x1279214
extern bool g_flushFirst, g_filter;               // 0x1278c78, 0x1278c79
extern Manager* g_manager;                        // 0x12799ac

// FUNCTION: 004cf690
void Adept::SectorMap::vf1D(View* view, Context* ctx, int flags)
{
    if (g_useView) {
        Mat43 m;
        m = view->transform;
        m.InvertOrtho();
        Vec3 eye(m.t);
        Sector* current = Locate(eye);
        Render(view, ctx, current);
    } else {
        bool prev = g_inMap;
        g_inMap = true;
        if (g_sector == -1) {
            for (unsigned short i = 0; i < sectorCount; ++i)
                Render(view, ctx, sectors[i].Get());
            for (unsigned short i = 0; i < objectCount; ++i)
                objects[i].Get()->vf1D(view, ctx, 0);
            Flush(ctx);
        } else {
            Sector* source = sectors[g_sector].Lookup();
            if (g_filter) {
                if (g_flushFirst) {
                    int saved = g_sector;
                    g_sector = -1;
                    Flush(ctx);
                    g_sector = saved;
                }
                Manager* manager = g_manager;
                for (unsigned short i = 0; i < sectorCount; ++i) {
                    bool linked = source->Contains(i) || i == g_sector;
                    if (manager->Include(linked, i, g_sector)) {
                        Sector* sector = sectors[i].Lookup();
                        Render(view, ctx, sector);
                        int saved = g_sector;
                        g_sector = i;
                        for (unsigned short j = 0; j < sector->count; ++j) {
                            objects[sector->links[j].index].Get()->vf1D(view, ctx, 0);
                            if (!g_flushFirst)
                                Flush(ctx);
                        }
                        g_sector = saved;
                    }
                }
            } else {
                Render(view, ctx, source);
                Flush(ctx);
                for (unsigned short i = 0; i < objectCount; ++i)
                    objects[i].Get()->vf1D(view, ctx, 0);
            }
        }
        g_inMap = prev;
    }
    Renderable* tail = extra.Get();
    if (tail)
        tail->vf1D(view, ctx, flags);
    if (g_manager)
        g_manager->Finish(view, ctx, flags);
}
