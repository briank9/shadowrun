// STATUS: MATCH
// DOES: [Map] Adds a map mesh to the world and divides its parts among the map sectors.
// NAME: sr::SimpleMesh::AddToWorld
struct Vec3 { float x, y, z; };
struct V3 {
    float x, y, z;
    V3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
struct Node;
struct Tree { bool IsAncestorOf(Node* n); };
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* ResolveMid(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Game { char pad[0x9c]; unsigned world; };
extern Game* g_Game;
extern Node* g_meshClass;
extern Node* g_worldClass;
extern Node* g_spaceClass;
extern Node* g_simpleMeshClass;
void* operator new(unsigned int size, int align);
void operator delete(void* p, int align);

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct MeshObj {
    V16(a) V4(b) V4(c) V1(d) V1(e) V1(f)
    virtual void Update();
    unsigned handle;
    Tree* tree;
    char padC[0x40 - 12];
    Vec3 pos;
    char pad4c[0x84 - 0x4c];
    unsigned flags;
    char pad88[0xb4 - 0x88];
    Vec3 translation;
    char padC0[0x150 - 0xc0];
    int* indices;
    int count;
    unsigned* parts;
};
namespace sr { struct SimpleMesh; }
struct Space {
    V16(a) V16(b) V4(c) V4(d) V1(e) V1(f) V1(g)
    virtual Space* FindColliding(MeshObj* obj, int flag);
    virtual Space* GetSpace(const V3& pos);
    V4(h) V1(i) V1(j) V1(k)
    virtual void Insert(sr::SimpleMesh* mesh);
    unsigned handle;
    Tree* tree;
    char padC[0x140 - 12];
    unsigned short index;
};
struct World : Space {
    char pad144[0x174 - 0x144];
    unsigned* spaces;
};
namespace Adept {
struct Component {
    virtual ~Component();
    char pad4[0x28 - 4];
    Component(Node* cls) throw();
};
}
namespace sr {
struct SimpleMesh : Adept::Component {
    __int64 id;
    int index;
    unsigned handle;
    SimpleMesh(Node* cls) throw() : Component(cls) {
        handle = 0;
        id = 0;
        index = -1;
    }
    void vf14(int mode);
};

// FUNCTION: 008ea7b0
void SimpleMesh::vf14(int mode)
{
    MeshObj* obj = (MeshObj*)ResolveMid(&g_HandleTable[handle & 0xffff], handle);
    unsigned* ph = &g_Game->world;
    World* world = (World*)ResolvePre(&g_HandleTable[*ph & 0xffff], *ph);
    Space* space;
    if (obj->tree->IsAncestorOf(g_meshClass) && world->tree->IsAncestorOf(g_worldClass)) {
        for (int i = 0; i < obj->count; ++i) {
            SimpleMesh* child = new (4) SimpleMesh(g_simpleMeshClass);
            child->id = id + i + 1;
            child->index = obj->indices[i];
            unsigned* part = &obj->parts[i];
            MeshObj* p = (MeshObj*)ResolvePre(&g_HandleTable[*part & 0xffff], *part);
            unsigned& dest = child->handle;
            if (p) dest = p->handle;
            else dest = 0;
            obj->parts[i] = 0;
            unsigned* slot = &world->spaces[child->index];
            Space* target = (Space*)ResolvePre(&g_HandleTable[*slot & 0xffff], *slot);
            target->Insert(child);
        }
        obj->flags |= 0x18;
        obj->Update();
        space = world->GetSpace(V3(obj->pos));
        space->Insert(this);
        index = space->index;
        return;
    } else {
        switch (mode) {
        case 0:
            space = world->GetSpace(V3(obj->translation));
            space->Insert(this);
            index = space->index;
            return;
        case 1:
            space = world->GetSpace(V3(obj->pos));
            break;
        case 2:
            space = world->FindColliding(obj, 1);
            if (space->tree->IsAncestorOf(g_spaceClass)) {
                space->Insert(this);
                index = space->index;
            } else {
                world->Insert(this);
                index = world->GetSpace(V3(obj->pos))->index;
            }
            return;
        default:
            return;
        }
    }
    space->Insert(this);
    index = space->index;
}
}
