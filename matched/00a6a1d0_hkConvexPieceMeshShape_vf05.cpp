// STATUS: 90.0% stock getChildShape, structure exact; esi and edi (shape, vertex pointer) are swapped and the first mesh pointer uses ebx, not ecx
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Physics] Builds the convex piece shape for a key in the buffer, copying the used vertices of its display triangles behind it.
// FUNCTION: 00a6a1d0
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned int hkpShapeKey;
inline void* operator new(unsigned int, void* p) { return p; }
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
};
struct hkShape { virtual ~hkShape(); int m_memSizeAndRef; int m_userData; int m_type; };
struct hkTriangleShape : hkShape {
  hkReal m_radius; int m_welding[2]; int pad1c;
  hkVector4 m_vertexA, m_vertexB, m_vertexC;
  __forceinline const hkVector4& getVertex(int i) const { return (&m_vertexA)[i]; }
};
typedef __declspec(align(16)) char ShapeBuffer[512];
struct hkShapeContainer {
  virtual ~hkShapeContainer();
  virtual int getNumChildShapes() const;
  virtual hkpShapeKey getFirstKey() const;
  virtual hkpShapeKey getNextKey(hkpShapeKey oldKey) const;
  virtual hkUint32 getCollisionFilterInfo(hkpShapeKey key) const;
  virtual const hkShape* getChildShape(hkpShapeKey key, char* buffer) const;
};
struct hkShapeCollection : hkShape, hkShapeContainer { __forceinline const hkShapeContainer* getContainer() const { return this; } };
struct hkConvexPieceStreamData {
  char pad00[8];
  const hkUint32* m_convexPieceStream; int m_convexPieceStreamSize; int m_convexPieceStreamCap;
  const hkUint32* m_convexPieceOffsets; hkUint32 m_numConvexPieces; int m_convexPieceOffsetsCap;
  const hkUint32* m_convexPieceSingleTriangles;
};
struct hkConvexPieceShape {
  char pad00[0x18];
  hkVector4* m_vertices;
  int m_numVertices;
  const hkShapeCollection* m_displayMesh;
  const hkpShapeKey* m_displayShapeKeys;
  int m_numDisplayShapeKeys;
  hkConvexPieceShape(hkReal radius);
};
struct hkConvexPieceMeshShape {
  char pad00[8];
  const hkConvexPieceStreamData* m_convexPieceStream;
  const hkShapeCollection* m_displayMesh;
  hkReal m_radius;
  const hkConvexPieceShape* getChildShape(hkpShapeKey key, char* buffer) const;
};
__forceinline bool isBitSet(const hkUint32* stream, hkUint32 bit) { const hkUint32 word = bit / 31; const hkUint32 b = bit % 31; return (stream[1 + stream[0] + word] & (1 << b)) != 0; }

const hkConvexPieceShape* hkConvexPieceMeshShape::getChildShape(hkpShapeKey key, char* buffer) const
{
  hkConvexPieceShape* shape = new (buffer) hkConvexPieceShape(m_radius);
  shape->m_displayMesh = m_displayMesh;
  hkVector4* vertices = (hkVector4*)((unsigned)(buffer + sizeof(hkConvexPieceShape) + 15) & ~15);
  ShapeBuffer triBuffer;
  if (key < m_convexPieceStream->m_numConvexPieces)
  {
    const hkUint32* stream = &m_convexPieceStream->m_convexPieceStream[m_convexPieceStream->m_convexPieceOffsets[key]];
    shape->m_numDisplayShapeKeys = stream[0]; shape->m_displayShapeKeys = &stream[1];
    shape->m_vertices = vertices;
    shape->m_numVertices = 0;
    for (int i = 0; i < shape->m_numDisplayShapeKeys; i++)
    {
      const hkpShapeKey childKey = shape->m_displayShapeKeys[i]; const hkTriangleShape* tri = static_cast<const hkTriangleShape*>(m_displayMesh->getChildShape(childKey, triBuffer));
      if (isBitSet(stream, i * 3 + 0)) { *vertices = tri->m_vertexA; vertices++; shape->m_numVertices++; }
      if (isBitSet(stream, i * 3 + 1)) { *vertices = tri->m_vertexB; vertices++; shape->m_numVertices++; }
      if (isBitSet(stream, i * 3 + 2)) { *vertices = tri->m_vertexC; vertices++; shape->m_numVertices++; }
    }
  }
  else
  {
    shape->m_numDisplayShapeKeys = 1;
    shape->m_displayShapeKeys = &m_convexPieceStream->m_convexPieceSingleTriangles[key - m_convexPieceStream->m_numConvexPieces];
    shape->m_vertices = vertices;
    shape->m_numVertices = 3;
    const hkpShapeKey childKey = shape->m_displayShapeKeys[0]; const hkTriangleShape* tri = static_cast<const hkTriangleShape*>(m_displayMesh->getChildShape(childKey, triBuffer));
    vertices[0] = tri->m_vertexA; vertices[1] = tri->m_vertexB; vertices[2] = tri->m_vertexC;
  }
  return shape;
}
