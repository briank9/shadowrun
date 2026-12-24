// STATUS: MATCH
// DOES: [Debug] Draws the path of an AI character and a box around its present point.
// NAME: gaia::AIMap::PathFinder::DrawDebug
// Debug_DrawBoxLocked (0x5d5e00): under the AIMap lock, updates the path list and pushes the 8 line vertices of a
// 0.4000000059604645-wide box around the position of path element idx into the caller's line-vertex vector.
extern "C" __declspec(dllimport) int __stdcall TryEnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsIndex;                 // 0x1268dec

struct Vec3 { float x, y, z; Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {} };
struct Vertex { float x, y, z; unsigned color; };
struct VertexVec {
  Vertex* last;
  __declspec(noinline) void push_back(const Vertex& v) { *last++ = v; }   // 0x5d5d00
};
struct PathElem { char pad[0x14]; Vec3 pos; char pad2[0x24 - 0x20]; };
struct PathVec {
  int al;
  PathElem* first;
  PathElem* last;
  PathElem* end;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  void Update(VertexVec* out, unsigned idx);     // 0x5e98a0
};

struct AIMap {
  char pad_0[0xa48];
  PathVec paths;                                 // 0xa48
  char pad_a58[0xa60 - 0xa58];
  char flag;                                     // 0xa60
  char pad_a61[0xa80 - 0xa61];
  char cs[0x30];                                 // 0xa80
  int count;                                     // 0xab0
  void* tls;                                     // 0xab4
  bool TryLock() { bool ok = TryEnterCriticalSection(cs) == 1; if (ok) { count = count + 1; tls = TlsGetValue(g_tlsIndex); } return ok; }
  void DrawBox(VertexVec* out, unsigned idx);
};

// FUNCTION: 005d5e00
void AIMap::DrawBox(VertexVec* out, unsigned idx)
{
  if (!TryLock())
    return;
  paths.Update(out, idx);
  if (idx < paths.size()) {
    Vec3 p = paths.first[idx].pos;
    Vertex v;
    v.color = 0xff96dcb4;
    v.x = p.x - 0.20000000298023224;
    v.y = p.y + 0.20000000298023224;
    v.z = p.z - 0.20000000298023224;
    out->push_back(v);
    v.x += 0.4000000059604645;
    out->push_back(v);
    out->push_back(v);
    v.z += 0.4000000059604645;
    out->push_back(v);
    out->push_back(v);
    v.x -= 0.4000000059604645;
    out->push_back(v);
    out->push_back(v);
    v.z -= 0.4000000059604645;
    out->push_back(v);
  }
  volatile int& rc = count;
  rc = rc - 1;
  if (rc == 0)
    tls = 0;
  flag = 0;
  LeaveCriticalSection(cs);
}
