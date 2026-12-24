// STATUS: MATCH
// DOES: [Havok] hkConvexPieceShape getFirstVertices: copies the vertices to the output as spheres, with the shape's radius in w.
// FLAGS: /O2 /Gy
// FUNCTION: 00a718a0 ?getVertices@Piece@@QAEPBUVec4@@PAU2@@Z
struct Vec4 { float x, y, z, w; __forceinline Vec4(const Vec4& s) : x(s.x), y(s.y), z(s.z), w(s.w) {} __forceinline void operator=(const Vec4& s) { x = s.x; y = s.y; z = s.z; w = s.w; } };
struct Piece { int pad[4]; float m_radius; int pad2; Vec4* m_vertices; int m_numVertices; const Vec4* getVertices(Vec4* out); };
const Vec4* Piece::getVertices(Vec4* out) { Vec4* o = out; for (int i = 0; i < m_numVertices; i++) { *o = m_vertices[i]; o->w = m_radius; ++o; } return out; }
