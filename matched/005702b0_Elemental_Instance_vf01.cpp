// STATUS: MATCH
// DOES: [Loading] Loads an object that places a shape in the world, together with the shape.
// NAME: Elemental::Instance::Load
// Elemental::Instance::vf01: serialization. Maps the type id, runs the base vf01, then for old records
// releases the node ref at +0x150, reads a flag and, if set, creates the referenced object.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5();
  virtual void Read(void* dst, int n);
};
struct Header { char pad_0[0xc]; int version; };
struct Finder { int Table_FindIndexBinary(int key, void* table); };
extern void* DAT_01279b7c;
extern void* DAT_01279bd4;
void* __cdecl Serial_CreateObjectFromClass(Stream* s, Header* h, int n, void* cls);

struct TestNode { char pad_0[0xc]; long refs; void Destroy(); };
struct HandleEntry { TestNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline TestNode* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  TestNode* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct NodeRef {
  unsigned handle;
  void Handle_AssignNodeRef(void* o);
  __forceinline void Release() {
    TestNode* o = Resolve(&g_HandleTable[handle & 0xffff], handle);
    if (o && InterlockedDecrement(&o->refs) == 0) o->Destroy();
    handle = 0;
  }
};

inline int MapId(int id) { Finder f; return f.Table_FindIndexBinary(id, DAT_01279b7c); }

namespace Elemental {
struct Base {
  void Obj_CopyStateBlock(Stream* s, int id, Header* h);
  char pad_0[0x150];
};
struct Instance : Base {
  NodeRef ref;
  void vf01(Stream* s, int id, Header* h);
};

// FUNCTION: 005702b0
void Instance::vf01(Stream* s, int id, Header* h) {
  Obj_CopyStateBlock(s, MapId(id), h);
  if (h->version <= 0) {
    ref.Release();
    bool has;
    s->Read(&has, 1);
    if (has)
      ref.Handle_AssignNodeRef(Serial_CreateObjectFromClass(s, h, 4, DAT_01279bd4));
  }
}
}
