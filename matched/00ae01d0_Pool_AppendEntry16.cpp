// STATUS: MATCH
// DOES: [Physics] Building a free constraint: sets the point in the first body (command 1).
// NAME: hkConstraintConstructionKit_setPivotA
extern "C" void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);

struct Vec4 {
  float x, y, z, w;
  Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};

struct IntArray {
  int* data;
  int count;
  int cap;
  void PushBack(int v) {
    if (count == (cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 4);
    data[count] = v;
    count++;
  }
};

struct Vec4Array {
  Vec4* data;
  int count;
  int cap;
  void PushBack(const Vec4& v) {
    if (count == (cap & 0x3fffffff)) Buffer_GrowDoubleCopy(this, 0x10);
    data[count++] = v;
  }
};

struct CmdBuf {
  char pad_0[0x10];
  Vec4Array vecs;   // 0x10
  IntArray ops;     // 0x1c
};

struct Writer {
  int pad0;
  CmdBuf* buf;
  char pad_8[0x10];
  bool dirty;       // 0x18
  int AppendEntry16(const Vec4& v);
};

// FUNCTION: 00ae01d0
int Writer::AppendEntry16(const Vec4& v) {
  buf->ops.PushBack(1);
  int idx = buf->vecs.count;
  buf->vecs.PushBack(v);
  dirty = true;
  return idx;
}
