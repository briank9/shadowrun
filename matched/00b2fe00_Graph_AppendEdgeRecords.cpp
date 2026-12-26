// STATUS: MATCH
// DOES: [Physics] Turns the edges of a hull into triangles.
// NAME: hkGeomHull_GetTriangles
struct hkArrayUtil { static void __cdecl _reserve(void* array, int numElem, int sizeElem); };

struct Tri { int a, b, c; };

struct TriArray {
  Tri* m_data;
  int m_size;
  int m_capacityAndFlags;
  int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
  Tri* expandBy(int n) {
    int oldsize = m_size;
    int newsize = oldsize + n;
    int cap = getCapacity();
    if (cap < newsize) {
      int cap2 = 2 * cap;
      int newcap = (newsize < cap2) ? cap2 : newsize;
      hkArrayUtil::_reserve(this, newcap, sizeof(Tri));
    }
    m_size = newsize;
    return m_data + oldsize;
  }
};

struct Edge { unsigned short v; unsigned short pad; unsigned short next; unsigned short pad2; };
struct EdgeW { unsigned int v; unsigned short next; unsigned short pad2; };
struct EdgeList { int pad0; EdgeW* m_data; int m_size; };
struct Out { char pad[0xc]; TriArray tris; };

// FUNCTION: 00b2fe00
void Graph_AppendEdgeRecords(EdgeList* el, Out* out)
{
  Edge* d = (Edge*)el->m_data;
  for (int i = 0; i < el->m_size; i++) {
    EdgeW e = el->m_data[i];
    int n = e.next;
    if (i < n && i < d[n].next) {
      int a = (unsigned short)e.v;
      int c = d[n].v;
      int b = d[d[n].next].v;
      Tri* t = out->tris.expandBy(1);
      t->a = a;
      t->b = b;
      t->c = c;
    }
  }
}
