// STATUS: MATCH (the id is a 16-bit local, masked in place and passed by address)
// FLAGS: /O2 /Gy
// DOES: [Physics] Gives the corner points for the given numbers; the high part of a number is the child, the low part the corner of that child.
// NAME: hkConvexListShape_convertVertexIdsToVertices
// Stock hkConvexListShape::convertVertexIdsToVertices: the high byte of an id is the child, the low byte its vertex id.
typedef unsigned short hkVertexId;
struct hkVector4 {
  float x, y, z, w;
  __forceinline int getInt24W() const { return *(const int*)&w & ~0x3f000000; }
  __forceinline void setInt24W(int v) { *(int*)&w = v | 0x3f000000; }
};
struct hkConvexShape {
  virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0c();
  virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1c();
  virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2c();
  virtual void convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkVector4* verticesOut) const;  // +0x30
};
struct hkConvexListShape {
  char pad[0x44];
  hkConvexShape** m_childShapes;  // +0x44
  void convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkVector4* verticesOut) const;
};
// FUNCTION: 00a6a900
void hkConvexListShape::convertVertexIdsToVertices(const hkVertexId* ids, int numIds, hkVector4* verticesOut) const
{
  for (int i = 0; i < numIds; i++) {
    hkVertexId id = ids[0];
    int childIndex = id >> 8;
    id &= 0xff;
    m_childShapes[childIndex]->convertVertexIdsToVertices(&id, 1, verticesOut);
    verticesOut->setInt24W(verticesOut->getInt24W() + (childIndex << 8));
    ids++;
    verticesOut++;
  }
}
