// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
typedef float hkReal;
typedef unsigned int hkUint32;
typedef unsigned int hkpShapeKey;
inline void* operator new(unsigned int, void* p) { return p;
}
struct __declspec(align(16)) hkVector4 { hkReal x, y, z, w;
__forceinline hkVector4() {} __forceinline void operator=(const hkVector4& v) { x = v.x;
y = v.y;
z = v.z;
w = v.w;
 } };
typedef bool hkBool;
struct hkBaseObject { virtual ~hkBaseObject();
};
struct hkReferencedObject : hkBaseObject { unsigned short m_memSizeAndFlags;
short m_referenceCount;
};
struct hkpShape : hkReferencedObject { int m_userData;
int m_type;
};
struct hkpConvexShape : hkpShape { hkReal m_radius;
};
struct hkpTriangleShape : hkpConvexShape { int m_welding;
int pad18[2];
hkVector4 m_vertexA, m_vertexB, m_vertexC;
__forceinline const hkVector4& getVertex(int i) const { return (&m_vertexA)[i];
} __forceinline const hkVector4* getVertices() const { return &m_vertexA;
} };
struct hkpShapeContainer {
  typedef __declspec(align(16)) char ShapeBuffer[512];
  virtual ~hkpShapeContainer();
virtual int getNumChildShapes() const;
virtual hkpShapeKey getFirstKey() const;
virtual hkpShapeKey getNextKey(hkpShapeKey oldKey) const;
virtual hkUint32 getCollisionFilterInfo(hkpShapeKey key) const;
  virtual const hkpShape* getChildShape(hkpShapeKey key, char* buffer) const;
};
struct hkpShapeCollection : hkpShape, hkpShapeContainer { __forceinline const hkpShapeContainer* getContainer() const { return this;
} __forceinline const hkpShapeContainer& ref() const { return *this;
} };
__forceinline const hkpShapeContainer& cref(const hkpShapeContainer& c) { return c;
}
struct hkConvexPieceStreamData : hkReferencedObject {
  const hkUint32* m_convexPieceStream;
int m_convexPieceStreamSize;
int m_convexPieceStreamCap;
  const hkUint32* m_convexPieceOffsets;
int m_numConvexPieces;
int m_convexPieceOffsetsCap;
  const hkUint32* m_convexPieceSingleTriangles;
};
struct hkpConvexPieceShape : hkpConvexShape {
  int pad14;
  hkVector4* m_vertices;
int m_numVertices;
const hkpShapeCollection* m_displayMesh;
const hkpShapeKey* m_displayShapeKeys;
int m_numDisplayShapeKeys;
  hkpConvexPieceShape(hkReal radius);
};
struct hkConvexPieceMeshShape {
  char pad00[8];
const hkConvexPieceStreamData* m_convexPieceStream;
const hkpShapeCollection* m_displayMesh;
hkReal m_radius;
  __forceinline const hkBool vertexIsSet(const hkUint32* stream, int vertexId) const {
    const hkUint32 word = (hkUint32)vertexId / 31;
const hkUint32 b = (hkUint32)vertexId % 31;
return (stream[1 + stream[0] + word] & (1 << b)) != 0;
  }
  const hkpShape* getChildShape(hkpShapeKey key, char* buffer) const;
};
__forceinline void addV(hkVector4*& p, const hkVector4& v) { *p = v;
p++;
}
__forceinline void addV2(hkpConvexPieceShape* s, hkVector4*& p, const hkVector4& v) { *p = v;
p++;
s->m_numVertices++;
}
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 00a6a1d0
const hkpShape* hkConvexPieceMeshShape::getChildShape(hkpShapeKey key, char* buffer) const
{
  hkpConvexPieceShape* shape = new (buffer) hkpConvexPieceShape(m_radius);
  shape->m_displayMesh = m_displayMesh;
  hkVector4* vertices = (hkVector4*)(((unsigned)buffer + sizeof(hkpConvexPieceShape) + 15) & ~15);
  hkpShapeContainer::ShapeBuffer triBuffer;
  if (key < (hkUint32)m_convexPieceStream->m_numConvexPieces)
  {
    const hkUint32* stream = &m_convexPieceStream->m_convexPieceStream[m_convexPieceStream->m_convexPieceOffsets[key]];
    shape->m_numDisplayShapeKeys = stream[0];
    shape->m_displayShapeKeys = &stream[1];
    shape->m_vertices = vertices;
    shape->m_numVertices = 0;
    for (int i = 0; i < shape->m_numDisplayShapeKeys; i++)
    {
      const hkpShapeKey k = shape->m_displayShapeKeys[i];
      const hkpShapeContainer* cont = (const hkpShapeContainer*)((const char*)m_displayMesh + 16);
      const hkpTriangleShape* tri = static_cast<const hkpTriangleShape*>(cont->getChildShape(k, triBuffer));
      if (vertexIsSet(stream, i * 3 + 0)) { *vertices = tri->m_vertexA;
        vertices++;
        shape->m_numVertices++;
      }
      if (vertexIsSet(stream, i * 3 + 1)) { *vertices = tri->m_vertexB;
        vertices++;
        shape->m_numVertices++;
      }
      if (vertexIsSet(stream, i * 3 + 2)) { *vertices = tri->m_vertexC;
        vertices++;
        shape->m_numVertices++;
      }
    }
  }
  else
  {
    shape->m_numDisplayShapeKeys = 1;
    shape->m_displayShapeKeys = &m_convexPieceStream->m_convexPieceSingleTriangles[key - m_convexPieceStream->m_numConvexPieces];
    shape->m_vertices = vertices;
    shape->m_numVertices = 3;
    const hkpShapeKey k = shape->m_displayShapeKeys[0];
    const hkpTriangleShape* tri = static_cast<const hkpTriangleShape*>(m_displayMesh->getChildShape(k, triBuffer));
    if ((int)(shape) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: use count, keeps shape in esi and vertices in edi
    vertices[0] = tri->m_vertexA;
    vertices[1] = tri->m_vertexB;
    vertices[2] = tri->m_vertexC;
  }
  return shape;
  if ((int)(shape) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier(); // FILLER: use count, keeps shape in esi and vertices in edi
}
// NAME: hkpConvexPieceMeshShape::getChildShape
// DOES: [Physics] Builds the convex piece shape for a key in the buffer, copying the used vertices of its display triangles behind it.
