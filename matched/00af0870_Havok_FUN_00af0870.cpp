// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-
// DOES: [Physics] Runs the bytecode of a mesh bounding tree (MOPP) for a long ray: cuts the ray at each split plane, follows the parts that can be hit, and casts the ray against every shape it reaches.
// hkpMoppLongRayVirtualMachine::queryRayOnTree (MOPP ray virtual machine, x87 Havok)

// FILLER: helpers without code, see the marked lines below.
__forceinline void P3() { const char& u0 = *(const char*)0; const char& u1 = *(const char*)0; const char& u2 = *(const char*)0; }
__forceinline void P4() { const char& u0 = *(const char*)0; const char& u1 = *(const char*)0; const char& u2 = *(const char*)0; const char& u3 = *(const char*)0; }
__forceinline void P5() { const char& u0 = *(const char*)0; const char& u1 = *(const char*)0; const char& u2 = *(const char*)0; const char& u3 = *(const char*)0; const char& u4 = *(const char*)0; }
__forceinline void P6() { const char& u0 = *(const char*)0; const char& u1 = *(const char*)0; const char& u2 = *(const char*)0; const char& u3 = *(const char*)0; const char& u4 = *(const char*)0; const char& u5 = *(const char*)0; }
__forceinline void P7() { const char& u0 = *(const char*)0; const char& u1 = *(const char*)0; const char& u2 = *(const char*)0; const char& u3 = *(const char*)0; const char& u4 = *(const char*)0; const char& u5 = *(const char*)0; const char& u6 = *(const char*)0; }
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef float hkReal;
typedef float hkSimdReal;
typedef unsigned int hkUint32;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkReal& operator()(int i) { return (&x)[i]; }
  __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void sub4(const hkVector4& a) { x -= a.x; y -= a.y; z -= a.z; w -= a.w; }
  __forceinline void mul4(hkSimdReal rs) { hkReal s = hkReal(rs); x = s * (*this)(0); y = s * (*this)(1); z = s * z; w = s * (*this)(3); }
  __forceinline void setAdd4(const hkVector4& a, const hkVector4& b) { x = a.x + b.x; y = a.y + b.y; z = a.z + b.z; w = a.w + b.w; }
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
  __forceinline void setInterpolate4(const hkVector4& v0, const hkVector4& v1, hkSimdReal rt) { hkReal t = hkReal(rt); hkReal s = 1.0f - t;
    hkVector4& d = *this; d(0) = s * v0(0) + t * v1(0); d(1) = s * v0(1) + t * v1(1); d(2) = s * v0(2) + t * v1(2); d(3) = s * v0(3) + t * v1(3); }
};

struct hkBool {
  __forceinline char get() const { return m_bool; }
  __forceinline hkBool() {} __forceinline hkBool(bool b) { m_bool = static_cast<char>(b); }
  __forceinline operator bool() const { return m_bool != 0; }
  char m_bool;
};

struct QueryInt {
  hkVector4 m_offset;
  int m_shift;
  hkReal m_FtoBoxFactor;
  unsigned int m_primitiveOffset;
  unsigned int m_properties[1];
  QueryInt& operator=(const QueryInt& o);
};

struct QueryFloat {
  hkVector4 m_rayEnds[2];
};

struct hkpMoppCode {
  char pad0[0x10];
  hkVector4 m_offset;
  unsigned char* m_data;
};

struct hkpShapeRayCastInput {
  hkVector4 m_from;
  hkVector4 m_to;
  unsigned int m_filterInfo;
  struct hkpRayShapeCollectionFilter* m_rayShapeCollectionFilter;
};

struct hkpShapeRayCastOutput {
  hkVector4 m_normal;
  hkReal m_hitFraction;
  int m_extraInfo;
  int pad18[2];
  unsigned int m_shapeKeys[8];
  int m_shapeKeyIndex;
};

struct hkpRayHitCollector {
  void* vt;
  hkReal m_earlyOutHitFraction;
};

struct hkpShape;
struct hkpShapeContainer;

struct hkpCdBody {
  const hkpShape* m_shape;
  unsigned int m_shapeKey;
  const void* m_motion;
  const hkpCdBody* m_parent;
  __forceinline hkpCdBody(const hkpCdBody* parent) { m_parent = parent; m_motion = parent->m_motion; }
};

struct hkpShape {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void castRayWithCollector(const hkpShapeRayCastInput& input, const hkpCdBody& body, hkpRayHitCollector& collector) const;
  virtual void v4();
  virtual void v5();
  virtual void v6();
  virtual hkBool castRay(const hkpShapeRayCastInput& input, hkpShapeRayCastOutput& output) const;
};

struct ShapeBuffer { int m[128]; };

struct hkpShapeContainer {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual const hkpShape* getChildShape(unsigned int key, ShapeBuffer& buffer) const;
};

struct hkpRayShapeCollectionFilter {
  virtual hkBool isCollisionEnabled(const hkpShapeRayCastInput& input, const hkpShape& shape, const hkpShapeContainer* container, unsigned int key) const;
};

struct hkOstream { hkOstream& operator<<(const char* s); };
struct hkErrStream : hkOstream {
  int pad[3];
  hkErrStream(void* buf, int size);
  ~hkErrStream();
};
struct hkError {
  virtual void v0();
  virtual void v1();
  virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;

extern char g_moppEnabled;
char Havok_CheckComponentsEnabled(int);

struct hkpMoppLongRayVirtualMachine {
  char pad0[0x10];
  const hkpMoppCode* m_code;
  hkReal m_ItoFScale;
  char pad18[0x8];
  hkpShapeRayCastInput m_input;
  hkBool m_hitFound;
  hkReal m_earlyOutHitFraction;
  hkpShapeRayCastOutput* m_rayResultPtr;
  hkpRayHitCollector* m_collector;
  const hkpCdBody* m_body;
  const hkpShapeContainer* m_collection;

  void queryRayOnTree(const QueryInt* query, const unsigned char* PC, QueryFloat* const fQuery, int chunkId);
  __forceinline bool isCollisionEnabledFor(const hkpShape& s, unsigned int k) const { return m_input.m_rayShapeCollectionFilter->isCollisionEnabled(m_input, s, m_collection, k); }
};

// FUNCTION: 00af0870
void hkpMoppLongRayVirtualMachine::queryRayOnTree(const QueryInt* query, const unsigned char* PC, QueryFloat* const fQuery, int chunkId)
{
  QueryInt querySub;
  hkReal pos0, pos1, lo, hi;
  int jumpLo, jumpHi;
  int axis;
  unsigned int id;

  if (!g_moppEnabled) {
    g_moppEnabled = Havok_CheckComponentsEnabled(4);
    if (!g_moppEnabled) return;
  }

  while (1) {
    unsigned int command = *PC;
    axis = 999;
    switch (command) {
    case 0x00:
      return;

    case 0x13:
      hi = (hkReal)(int)(PC[1] * 2);
      lo = (hkReal)(int)(PC[2] * 2);
      pos0 = fQuery->m_rayEnds[0](1) + fQuery->m_rayEnds[0](2);
      pos1 = fQuery->m_rayEnds[1](1) + fQuery->m_rayEnds[1](2);
      goto cutRight;
    case 0x14:
      hi = (hkReal)(int)(PC[1] * 2 - 255);
      lo = (hkReal)(int)(PC[2] * 2 - 255);
      { hkReal u = fQuery->m_rayEnds[0](1); hkReal v = fQuery->m_rayEnds[0](2); pos0 = u - v; }
      { hkReal u = fQuery->m_rayEnds[1](1); hkReal v = fQuery->m_rayEnds[1](2); pos1 = u - v; }
      goto cutRight;
    case 0x15:
      hi = (hkReal)(int)(PC[1] * 2);
      lo = (hkReal)(int)(PC[2] * 2);
      { hkReal u = fQuery->m_rayEnds[0](0); hkReal v = fQuery->m_rayEnds[0](2); pos0 = u + v; }
      { hkReal u = fQuery->m_rayEnds[1](0); pos1 = u + fQuery->m_rayEnds[1](2); }
      goto cutRight;
    case 0x16:
      hi = (hkReal)(int)(PC[1] * 2 - 255);
      lo = (hkReal)(int)(PC[2] * 2 - 255);
      pos0 = fQuery->m_rayEnds[0](0) - fQuery->m_rayEnds[0](2);
      pos1 = fQuery->m_rayEnds[1](0) - fQuery->m_rayEnds[1](2);
      goto cutRight;
    case 0x17:
      hi = (hkReal)(int)(PC[1] * 2);
      lo = (hkReal)(int)(PC[2] * 2);
      pos0 = fQuery->m_rayEnds[0](0) + fQuery->m_rayEnds[0](1);
      { hkReal u = fQuery->m_rayEnds[1](0); hkReal v = fQuery->m_rayEnds[1](1); pos1 = u + v; }
      goto cutRight;
    case 0x18:
      { int iv = (PC[1] * 2 - 255); hi = (hkReal)iv; }
      lo = (hkReal)(int)(PC[2] * 2 - 255);
      { hkReal u = fQuery->m_rayEnds[0](0); hkReal v = fQuery->m_rayEnds[0](1); pos0 = u - v; }
      { hkReal u = fQuery->m_rayEnds[1](0); hkReal v = fQuery->m_rayEnds[1](1); pos1 = u - v; }
      goto cutRight;
    case 0x19:
      { hkReal fv = (hkReal)(int)((PC[1] * 3)); hi = fv; }
      lo = (hkReal)(int)(PC[2] * 3);
      { hkReal u = fQuery->m_rayEnds[0](0); hkReal v = fQuery->m_rayEnds[0](1); hkReal z = fQuery->m_rayEnds[0](2); pos0 = u + v + z; }
      pos1 = fQuery->m_rayEnds[1](0) + fQuery->m_rayEnds[1](1) + fQuery->m_rayEnds[1](2);
      goto cutRight;
    case 0x1a:
      hi = (hkReal)(int)((PC[1] - 0x55) * 3);
      lo = (hkReal)(int)((PC[2] - 0x55) * 3);
      pos0 = fQuery->m_rayEnds[0](0) + fQuery->m_rayEnds[0](1) - fQuery->m_rayEnds[0](2);
      pos1 = fQuery->m_rayEnds[1](0) + fQuery->m_rayEnds[1](1) - fQuery->m_rayEnds[1](2);
      goto cutRight;
    case 0x1b:
      hi = (hkReal)(int)((PC[1] - 0x55) * 3);
      lo = (hkReal)(int)((PC[2] - 0x55) * 3);
      pos0 = fQuery->m_rayEnds[0](0) - fQuery->m_rayEnds[0](1) + fQuery->m_rayEnds[0](2);
      { hkReal u = fQuery->m_rayEnds[1](0); hkReal v = fQuery->m_rayEnds[1](1); hkReal z = fQuery->m_rayEnds[1](2); pos1 = u - v + z; }
      goto cutRight;
    case 0x1c:
      hi = (hkReal)(int)((PC[1] - 0xaa) * 3);
      lo = (hkReal)(int)((PC[2] - 0xaa) * 3);
      pos0 = fQuery->m_rayEnds[0](0) - fQuery->m_rayEnds[0](1) - fQuery->m_rayEnds[0](2);
      { hkReal u = fQuery->m_rayEnds[1](0); hkReal v = fQuery->m_rayEnds[1](1); hkReal z = fQuery->m_rayEnds[1](2); pos1 = u - v - z; }
      goto cutRight;

    case 0x20: case 0x21: case 0x22:
      lo = (hkReal)PC[1];
      jumpHi = PC[2];
      PC += 3;
      axis = command - 0x20;
      hi = lo + 1.0;
      pos0 = fQuery->m_rayEnds[0](axis);
      pos1 = fQuery->m_rayEnds[1](axis);
      jumpLo = 0;
      goto handleSplit;

    case 0x23: case 0x24: case 0x25:
      hi = (hkReal)PC[1];
      lo = (hkReal)PC[2];
      axis = command - 0x23;
      pos0 = fQuery->m_rayEnds[0](axis);
      pos1 = fQuery->m_rayEnds[1](axis);
      jumpLo = (PC[3] << 8) + PC[4];
      PC += 7;
      jumpHi = (PC[-2] << 8) + PC[-1];
      goto handleSplit;

    case 0x10: case 0x11: case 0x12:
      hi = (hkReal)PC[1];
      lo = (hkReal)PC[2];
      axis = command - 0x10;
      pos0 = fQuery->m_rayEnds[0](axis);
      pos1 = fQuery->m_rayEnds[1](axis);
    cutRight:
    jumpHi = PC[3];
    PC += 4;
    jumpLo = 0;

  handleSplit:
    if (pos1 < lo && pos0 < lo) {
      PC += jumpLo;
      continue;
    }
    PC += jumpHi;
    if (hi < pos0 && hi < pos1) {
      continue;
    }
    {
      hkReal d0hi = pos0 - hi;
      hkReal d0lo = pos0 - lo;
      hkReal d1hi = pos1 - hi;
      hkReal d1lo = pos1 - lo;
      QueryFloat fQuerySub;
      fQuerySub.m_rayEnds[0] = fQuery->m_rayEnds[0];
      fQuerySub.m_rayEnds[1] = fQuery->m_rayEnds[1];
      if (d0hi < d1hi) {
        if (d0hi * d1hi < 0.0) {
          hkReal t = d0hi / (d0hi - d1hi);
          P3(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuerySub.m_rayEnds[1].setInterpolate4(fQuery->m_rayEnds[0], fQuery->m_rayEnds[1], t);
        }
        queryRayOnTree(query, PC + jumpLo - jumpHi, &fQuerySub, chunkId);
        if (d0lo * d1lo < 0.0) {
          hkReal t = d0lo / (d0lo - d1lo);
          P7(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuery->m_rayEnds[0].setInterpolate4(fQuery->m_rayEnds[0], fQuery->m_rayEnds[1], t);
        }
        if (m_earlyOutHitFraction < 1.0f) {
          hkVector4 hit;
          hit.setInterpolate4(m_input.m_from, m_input.m_to, m_earlyOutHitFraction);
          fQuery->m_rayEnds[1].setSub4(hit, m_code->m_offset);
          P7(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuery->m_rayEnds[1].mul4(query->m_FtoBoxFactor);
          P5(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuery->m_rayEnds[1].sub4(query->m_offset);
          if (axis < 3 && fQuery->m_rayEnds[1](axis) < lo) return;
        }
      } else {
        if (d0lo * d1lo < 0.0) {
          hkReal t = d0lo / (d0lo - d1lo);
          P6(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuerySub.m_rayEnds[1].setInterpolate4(fQuery->m_rayEnds[0], fQuery->m_rayEnds[1], t);
        }
        queryRayOnTree(query, PC, &fQuerySub, chunkId);
        if (d0hi * d1hi < 0.0) {
          hkReal t = d0hi / (d0hi - d1hi);
          P4(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuery->m_rayEnds[0].setInterpolate4(fQuery->m_rayEnds[0], fQuery->m_rayEnds[1], t);
        }
        if (m_earlyOutHitFraction < 1.0f) {
          hkVector4 hit;
          hit.setInterpolate4(m_input.m_from, m_input.m_to, m_earlyOutHitFraction);
          fQuery->m_rayEnds[1].setSub4(hit, m_code->m_offset);
          fQuery->m_rayEnds[1].mul4(query->m_FtoBoxFactor);
          P7(); // FILLER: unused references, they set the x87 operand order of the inlined code below
          fQuery->m_rayEnds[1].sub4(query->m_offset);
          if (axis < 3 && fQuery->m_rayEnds[1](axis) > hi) return;
        }
        PC += jumpLo - jumpHi;
      }
    }
      continue;

    case 0x29: case 0x2a: case 0x2b:
      {
        axis = command - 0x29;
        hkReal a = (hkReal)(int)((((PC[1] << 8) + PC[2]) << 8) + PC[3]) * m_ItoFScale;
        hkReal b = a * query->m_FtoBoxFactor;
        lo = b - query->m_offset(axis);
        hkReal c = (hkReal)(int)((((PC[4] << 8) + PC[5]) << 8) + PC[6]) * m_ItoFScale;
        hkReal d = c * query->m_FtoBoxFactor;
        hi = d - query->m_offset(axis);
        PC += 7;
        goto handleSingleSplit;
      }
    case 0x26: case 0x27: case 0x28:
      axis = command - 0x26;
      lo = (hkReal)PC[1];
      hi = (hkReal)PC[2];
      PC += 3;
    handleSingleSplit:
      {
        pos0 = fQuery->m_rayEnds[0](axis);
        pos1 = fQuery->m_rayEnds[1](axis);
        int side;
        if (pos0 < pos1) {
          if (pos1 < lo) return;
          if (hi < pos0) return;
          side = 0;
        } else {
          if (pos0 < lo) return;
          if (hi < pos1) return;
          side = 1;
        }
        hkVector4 start = fQuery->m_rayEnds[0];
        hkVector4 end = fQuery->m_rayEnds[1];
        {
          hkReal d0 = pos0 - hi;
          hkReal d1 = pos1 - hi;
          if (d0 * d1 < 0.0) {
            hkReal t = d0 / (d0 - d1);
            fQuery->m_rayEnds[1 - side].setInterpolate4(start, end, t);
          }
        }
        {
          hkReal d0 = pos0 - lo;
          hkReal d1 = pos1 - lo;
          if (d0 * d1 < 0.0) {
            hkReal t = d0 / (d0 - d1);
            fQuery->m_rayEnds[side].setInterpolate4(start, end, t);
          }
        }
        continue;
      }

    case 0x05:
      PC += PC[1] + 2;
      continue;
    case 0x06:
      PC += (PC[1] << 8) + PC[2] + 3;
      continue;
    case 0x07:
      PC += (((PC[1] << 8) + PC[2]) << 8) + PC[3] + 4;
      continue;
    case 0x0c:
      chunkId = (PC[1] << 8) | PC[2];
      PC = m_code->m_data + (chunkId << 9);
      continue;

    case 0x01: case 0x02: case 0x03: case 0x04:
      {
        hkVector4 offset;
        offset.set((hkReal)PC[1], (hkReal)PC[2], (hkReal)PC[3], 0.0f);
        const int shift = command;
        const hkReal scale = (hkReal)(1 << shift);
        P3(); // FILLER: unused references, they set the x87 operand order of the inlined code below
        fQuery->m_rayEnds[0].sub4(offset);
        P7(); // FILLER: unused references, they set the x87 operand order of the inlined code below
        fQuery->m_rayEnds[1].sub4(offset);
        fQuery->m_rayEnds[0].mul4(scale);
        fQuery->m_rayEnds[1].mul4(scale);
        querySub.m_offset.setAdd4(query->m_offset, offset);
        querySub.m_offset.mul4(scale);
        querySub.m_shift = query->m_shift + shift;
        querySub.m_FtoBoxFactor = query->m_FtoBoxFactor * scale;
        querySub.m_properties[0] = query->m_properties[0];
        querySub.m_primitiveOffset = query->m_primitiveOffset;
        query = &querySub;
        PC += 4;
        continue;
      }

    case 0x09:
      {
        unsigned int offset = PC[1];
        if (query != &querySub) { querySub = *query; query = &querySub; }
        querySub.m_primitiveOffset += offset;
        PC += 2;
        continue;
      }
    case 0x0a:
      {
        unsigned int offset = (PC[1] << 8) + PC[2];
        if (query != &querySub) { querySub = *query; query = &querySub; }
        querySub.m_primitiveOffset += offset;
        PC += 3;
        continue;
      }
    case 0x0b:
      {
        unsigned int offset = (((((PC[1] << 8) + PC[2]) << 8) + PC[3]) << 8) + PC[4];
        if (query != &querySub) { querySub = *query; query = &querySub; }
        querySub.m_primitiveOffset = offset;
      }
    case 0x0d:
      PC += 5;
      continue;

    case 0x60: case 0x61: case 0x62: case 0x63:
      { unsigned int v = PC[1]; PC += 2; querySub.m_properties[command - 0x60] = v; }
      goto propertyCopy;
    case 0x64: case 0x65: case 0x66: case 0x67:
      querySub.m_properties[command - 0x64] = (PC[1] << 8) + PC[2];
      PC += 3;
      goto propertyCopy;
    case 0x68: case 0x69: case 0x6a: case 0x6b:
      querySub.m_properties[command - 0x68] = (((((PC[1] << 8) + PC[2]) << 8) + PC[3]) << 8) + PC[4];
      PC += 5;
    propertyCopy:
      {
        unsigned int prop = querySub.m_properties[0]; if (query != &querySub) { querySub = *query; query = &querySub; } querySub.m_properties[0] = prop;
        continue;
      }

    default:
      {
        char buf[512];
        hkErrStream os(buf, 512);
        os << "Unknown command - This mopp data has been corrupted (check for memory trashing), or an hkMoppBvTreeShape has been pointed at invalid mopp data.\n";
        g_hkErrorInstance->message(3, 0x1298fedd, buf, ".\\collide\\mopp\\machine\\hkMoppLongRayVirtualMachine.cpp", 0x212);
        continue;
      }

    case 0x50:
      {
        id = PC[1];
        goto handleTerminal;
    case 0x51:
        id = (PC[1] << 8) + PC[2];
        goto handleTerminal;
    case 0x52:
        id = (((PC[1] << 8) + PC[2]) << 8) + PC[3];
        goto handleTerminal;
    case 0x53:
        // FILLER: J_ stops the compiler from folding the byte shift
        { unsigned int hi = ((PC[1] << 24) + (PC[2] << 16)); unsigned int c3 = PC[3]; unsigned int c4 = PC[4]; c3 = J_(c3) << 8; c4 += hi; c4 = J_(c4); id = c4 + c3; }
        goto handleTerminal;
    case 0x30: case 0x31: case 0x32: case 0x33: case 0x34: case 0x35: case 0x36: case 0x37:
    case 0x38: case 0x39: case 0x3a: case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
    case 0x40: case 0x41: case 0x42: case 0x43: case 0x44: case 0x45: case 0x46: case 0x47:
    case 0x48: case 0x49: case 0x4a: case 0x4b: case 0x4c: case 0x4d: case 0x4e: case 0x4f:
        id = command - 0x30;
    handleTerminal:
        unsigned int key = (query->m_primitiveOffset + id) | (chunkId << 8);
        ShapeBuffer shapeBuffer;
        const hkpShape* childShape = m_collection->getChildShape(key, shapeBuffer);
        if (m_input.m_rayShapeCollectionFilter && !isCollisionEnabledFor(*childShape, key)) return;
        if (m_rayResultPtr) {
          m_rayResultPtr->m_shapeKeyIndex++;
          hkBool hit = childShape->castRay(m_input, *m_rayResultPtr);
          m_rayResultPtr->m_shapeKeyIndex--;
          if (hit) {
            m_hitFound = hit;
            m_earlyOutHitFraction = m_rayResultPtr->m_hitFraction;
            m_rayResultPtr->m_shapeKeys[m_rayResultPtr->m_shapeKeyIndex] = key;
          }
        } else {
          hkpCdBody body(m_body);
          body.m_shape = childShape;
          body.m_shapeKey = key;
          childShape->castRayWithCollector(m_input, body, *m_collector);
          m_earlyOutHitFraction = m_collector->m_earlyOutHitFraction;
        }
        return;
      }
    }
  }
}
