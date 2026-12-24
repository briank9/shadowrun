// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkGskManifold_doesPointExistAndResort
// DOES: [Physics] Looks a contact (its pair of vertex id sets) up in the small contact manifold of two convex shapes, moves a full hit to the front and returns true; on a miss with a single vertex it clears the outdated contact point.
typedef unsigned char hkUchar; typedef unsigned short hkUint16; typedef unsigned int hkUint32;
struct hkpGskCache { hkUint16 m_vertices[4]; hkUchar m_dimA; hkUchar m_dimB; };
struct hkpGskManifold {
  struct ContactPoint { hkUchar m_dimA; hkUchar m_dimB; hkUint16 m_id; union { hkUchar m_vert[4]; hkUint32 m_allVerts; }; };
  typedef hkUint16 VertexId;
  __forceinline const VertexId* getVertexIds() const { return (const VertexId*)&m_contactPoints[m_numContactPoints]; }
  __forceinline VertexId getVertexId(const ContactPoint& cp, int vertNr) const { return *(const VertexId*)((const char*)getVertexIds() + (cp.m_vert[vertNr] >> 3)); }
  hkUchar m_numVertsA; hkUchar m_numVertsB; hkUchar m_numContactPoints;
  ContactPoint m_contactPoints[4];
};
// FUNCTION: 00b0d030
bool Table_FindAndMoveToFront(hkpGskManifold& manifold, const hkpGskCache& cache)
{
  for (hkUint32 i = 0; i < manifold.m_numContactPoints; i++) {
    const hkpGskManifold::ContactPoint& cp = manifold.m_contactPoints[i];
    if (cache.m_dimA != cp.m_dimA) continue;
    if (cache.m_dimB != cp.m_dimB) continue;
    const int total = cache.m_dimA + cache.m_dimB;
    if (cache.m_vertices[0] != manifold.getVertexId(cp, 0)) continue;
    if (cache.m_vertices[1] != manifold.getVertexId(cp, 1)) continue;
    if (total > 2 && cache.m_vertices[2] != manifold.getVertexId(cp, 2)) continue;
    if (total > 3 && cache.m_vertices[3] != manifold.getVertexId(cp, 3)) continue;
    if (i > 0) { struct TwoWords { int a, b;
      }
      ;
      TwoWords* p = (TwoWords*)manifold.m_contactPoints;
      TwoWords tmp = p[i];
      p[i] = p[0];
      p[0] = tmp;
    }
    return true;
  }
  if (cache.m_dimA == 1 || cache.m_dimB == 1) {
    for (hkUint32 j = 0; j < manifold.m_numContactPoints; j++) {
      hkpGskManifold::ContactPoint& cp = manifold.m_contactPoints[j];
      if (cache.m_dimA == 1 && cp.m_dimA == 1 && manifold.getVertexId(cp, 0) == cache.m_vertices[0]) {
        cp.m_dimA = 0;
        cp.m_dimB = 0;
        return false;
      }
      if (cache.m_dimB == 1 && cp.m_dimB == 1 && manifold.getVertexId(cp, cp.m_dimA) == cache.m_vertices[cache.m_dimA]) {
        cp.m_dimA = 0;
        cp.m_dimB = 0;
        return false;
      }
    }
  }
  return false;
}
