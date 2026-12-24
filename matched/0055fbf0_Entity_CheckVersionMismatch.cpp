// STATUS: MATCH
// DOES: [Rendering] Returns the shaders that a material uses for a given pass of drawing.
// NAME: Elemental::ShaderBall::GetMode
struct Value {
  int Check();
};
struct Node {
  char pad[0x10];
  Value value;
};
struct Iterator { Node* node; };
struct Map {
  void* allocator;
  Node* end;
  Iterator Find(const int&);
};
struct Obj {
  char pad[0x50];
  Map map;
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Obj* Resolve(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  Obj* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  unsigned hh = h;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Entity {
  char pad[0x70];
  unsigned handle;
  int CheckVersionMismatch(int);
};

// FUNCTION: 0055fbf0
int Entity::CheckVersionMismatch(int key) {
  Obj* obj = Resolve(&g_HandleTable[handle & 0xffff], handle);
  if (obj) {
    int id = key;
    Map& map = obj->map;
    Node* node = map.Find(id).node;
    if (node != map.end)
      return node->value.Check();
  }
  return 0;
}
