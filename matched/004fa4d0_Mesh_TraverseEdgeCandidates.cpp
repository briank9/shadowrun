// STATUS: MATCH
// DOES: [Map] Collects all parts of the map that a turned box touches.
// NAME: BspTree_CollectLeavesOfBox
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};
struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Plane { Vec3 n; float d; float Distance(const struct PlaneQuery&) const; };
struct Node {
  unsigned short plane;
  short front;   // +2
  short back;    // +4
  short pad;
};

struct LeafList {
  int count, reserved;
  Array<unsigned short> array;
  __forceinline void Append(unsigned short v) {
    int i = count;
    int n = i + 1;
    if (n > reserved) reserved = n;
    if (n > array.capacity) array.ResizeKeep(reserved, i);
    count = n;
    array.data[i] = v;
  }
};

struct PlaneQuery {
  char pad[0x30];
  Plane best;
  float radius;
  Plane** planes;
  Node** nodes;
  Node* result;
  void Traverse(LeafList& out, Node* n);
  __forceinline void Front(LeafList& out, Node* n) {
    if (n->front <= 0) {
      best.d = -best.d;
      result = n;
      out.Append((unsigned short)-n->front);
    } else Traverse(out, &(*nodes)[n->front]);
  }
  __forceinline void Back(LeafList& out, Node* n) {
    if (n->back <= 0) {
      best.d = -best.d;
      result = n;
      out.Append((unsigned short)-n->back);
    } else Traverse(out, &(*nodes)[n->back]);
  }
};

// FUNCTION: 004fa4d0
void PlaneQuery::Traverse(LeafList& out, Node* n)
{
  Plane* p = &(*planes)[n->plane];
  float dist = p->Distance(*this);
  if (dist < -radius) {
    if (dist > best.d) {
      best.n.x = p->n.x;
      best.n.y = p->n.y;
      best.n.z = p->n.z;
      best.d = dist;
    }
    Front(out, n);
  } else if (dist > radius) {
    if (-dist > best.d) {
      best.n.x = -p->n.x;
      best.n.y = -p->n.y;
      best.n.z = -p->n.z;
      best.d = -dist;
    }
    Back(out, n);
  } else {
    Front(out, n);
    Back(out, n);
  }
}
