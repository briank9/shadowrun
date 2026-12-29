// STATUS: MATCH
// DOES: [Physics] Solves one island of bodies: sets up the solver buffers, builds the constraint rows of all its bodies, runs the solver and integrates the result.
// SOURCE: the order of the statements was learned from the Halo 3 decompilation (github.com/summers-aaron/halo-3, MIT, Copyright (c) 2026 Aaron Summers), which has the same Havok 4.5 code for the Xbox 360.
// FLAGS: /O2 /Gy /GS-
// NOTE: two nested endless loops around one moving buffer pointer: the outer one lays out accumulators and schemas, the inner one the results; when it all fits, solve and return.
typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline hkVector4() {}
  __forceinline hkVector4(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
  inline hkReal& operator()(int i) { return (&x)[i]; }
  inline const hkReal& operator()(int i) const { return (&x)[i]; }
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d) { x = a; y = b; z = c; w = d; }
  __forceinline void setZero4() { x = y = z = w = 0; }
  __forceinline void setSub4(const hkVector4& v0, const hkVector4& v1) { x = v0.x - v1.x; y = v0.y - v1.y; z = v0.z - v1.z; w = v0.w - v1.w; }
  __forceinline void add4(const hkVector4& v) { x += v.x; y += v.y; z += v.z; w += v.w; }
  __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
    const hkReal nx = v1(1)*v2(2) - v1(2)*v2(1);
    const hkReal ny = v1(2)*v2(0) - v1(0)*v2(2);
    const hkReal nz = v1(0)*v2(1) - v1(1)*v2(0);
    this->set(nx, ny, nz, 0.0f);
  }
  __forceinline hkReal dot3(const hkVector4& a) const { return (x * a.x) + (y * a.y) + (z * a.z); }
};
struct hkMatrix3 {
  hkVector4 m_col0, m_col1, m_col2;
  __forceinline hkMatrix3() {}
  __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
  __forceinline void setZero() { hkVector4 zero; zero.setZero4(); getColumn(0) = zero; getColumn(1) = zero; getColumn(2) = zero; }
};
struct hkVelocityAccumulator {
  enum { HK_RIGID_BODY, HK_KEYFRAMED_RIGID_BODY, HK_END };
  unsigned char m_type; bool m_matrixIsIdentity; char pad2[2]; unsigned int m_deactivationClass; char pad8[8];
  hkVector4 m_linearVel, m_angularVel, m_invMasses;
  hkVector4 m_scratch0; hkVector4 m_scratch1, m_scratch2, m_scratch3;
  hkVector4& getCenterOfMassInWorld() { return m_scratch0; }
  hkMatrix3& getCoreFromWorldMatrix() { return reinterpret_cast<hkMatrix3&>(m_scratch1); }
  hkVector4& getSumLinearVel() { return m_scratch0; }
  hkVector4& getSumAngularVel() { return m_scratch1; }
  __forceinline void setFixed() {
    m_type = HK_KEYFRAMED_RIGID_BODY;
    m_matrixIsIdentity = true;
    m_invMasses.setZero4();
    m_linearVel.setZero4();
    m_angularVel.setZero4();
    getCenterOfMassInWorld().setZero4();
    getCoreFromWorldMatrix().setZero();
  }
};
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;   // 0x0195b754
extern unsigned long g_hkMonitorStreamTls;  // 0x0195b8f8
struct hkThreadMemory {
  struct Stack {
    char* m_current; char* m_prev; char* m_base; char* m_end;
    __forceinline int getFreeBytes() const { return int(m_end - m_current) - 16; }
  };
  char pad4[0x1c];
  Stack m_stack;            // 0x20
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void* onStackOverflow(int nbytes);   // vtable + 0x14
  virtual void onStackUnderflow(void* p);      // vtable + 0x18
  void deallocateChunk(void* p, int nbytes, int cls); // 00a49ce0
  static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
  __forceinline Stack& getStack() { return m_stack; }
  __forceinline void* allocateStack(int nbytesin) {
    int actualBytes = (nbytesin + 16) & (~((16) - 1));
    char* p = m_stack.m_current;
    char* end = p + actualBytes;
    if (end <= m_stack.m_end) { m_stack.m_current = end; return p; }
    else { return onStackOverflow(actualBytes); }
  }
  __forceinline void deallocateStack(void* p) {
    Stack& s = m_stack;
    s.m_current = static_cast<char*>(p);
    if (p == s.m_base) { onStackUnderflow(p); }
  }
};

template<class T> static __forceinline T* addByte(T* p, int n) { return (T*)((char*)p + n); }
template <typename TYPE> __forceinline TYPE* hkAllocateStack(int n) { return static_cast<TYPE*>(hkThreadMemory::getInstance().allocateStack(n * sizeof(TYPE))); }
template <typename TYPE> __forceinline void hkDeallocateStack(TYPE* p) { hkThreadMemory::getInstance().deallocateStack(p); }
struct hkArrayUtil { static void __cdecl _reserveMore(void* array, int sizeElem); }; // 00a4dc60
template <typename T> struct hkArray {
  enum { CAPACITY_MASK = 0x3fffffff, DONT_DEALLOCATE_FLAG = 0x80000000 };
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline hkArray(T* data, int size, int cap) : m_data(data), m_size(size), m_capacityAndFlags(cap | DONT_DEALLOCATE_FLAG) {}
  __forceinline ~hkArray() { if ((m_capacityAndFlags & DONT_DEALLOCATE_FLAG) == 0) hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15); }
  __forceinline int getCapacity() const { return m_capacityAndFlags & CAPACITY_MASK; }
  __forceinline int getSize() const { return m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline void pushBack(const T& t) { if (m_size == getCapacity()) hkArrayUtil::_reserveMore(this, sizeof(T)); m_data[m_size++] = t; }
};
template <typename T, int N> struct hkInplaceArray : hkArray<T> { T m_storage[N]; __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {} };
struct MonitorValue { const char* m_name; float m_value; };
struct hkMonitorStream {
  int pad0; MonitorValue* m_end; int pad8; MonitorValue* m_capacityEnd;
  static __forceinline hkMonitorStream& getInstance() { return *(hkMonitorStream*)TlsGetValue(g_hkMonitorStreamTls); }
};
#define HK_MONITOR_ADD_VALUE(NAME, VALUE) { hkMonitorStream& m = hkMonitorStream::getInstance(); MonitorValue* e = m.m_end; if (e < m.m_capacityEnd) { e->m_name = NAME; e->m_value = VALUE; m.m_end = e + 1; } }

struct hkBool { bool m_bool; hkBool(bool b) : m_bool(b) {} };
struct hkConstraintInstance;
struct hkMotion { char pad[0x130]; };
struct hkConstraintAtom { unsigned short m_type; };
struct hkConstraintInternal {     // 0x30 bytes
  hkConstraintInstance* m_constraint; struct hkEntity* m_entities[2]; hkConstraintAtom* m_atoms; unsigned short m_atomsSize;
  unsigned char m_callbackRequest; unsigned char m_priority; int pad14[2]; void* m_runtime; int pad20[4];
};
template <typename T> struct hkSmallArray {
  T* m_data; unsigned short m_size, m_capacityAndFlags;
  __forceinline int getSize() const { return m_size; }
  __forceinline T* begin() { return m_data; }
  __forceinline T* end() { return m_data + m_size; }
  __forceinline const T* begin() const { return m_data; }
  __forceinline const T* end() const { return m_data + m_size; }
  __forceinline T& operator[](int i) { return m_data[i]; }
  __forceinline const T& operator[](int i) const { return m_data[i]; }
};
struct hkEntity {
  char pad0[0x18]; void* m_18; char pad1c[0x48]; unsigned int m_solverData;
  int pad68; hkSmallArray<hkConstraintInternal> m_constraintsMaster; char pad74[0x3c]; hkMotion m_motion; // 0xb0
};
struct hkConstraintQueryIn;
struct hkConstraintData {
  virtual void c0(); virtual void c1(); virtual void c2(); virtual void c3(); virtual void c4(); virtual void c5(); virtual void c6(); virtual void c7(); virtual void c8();
  virtual void buildJacobianCallback(const hkConstraintQueryIn& in);   // vtable + 0x24
  int pad4[9]; hkConstraintAtom* m_atom;                               // 0x28
};
struct hkConstraintInstance { int pad0[3]; hkConstraintData* m_data; int pad10; hkEntity* m_entities[2]; };
struct hkConstraintQueryIn {
  char pad0[0x30]; hkVelocityAccumulator* m_bodyA; hkVelocityAccumulator* m_bodyB; const void* m_transformA; const void* m_transformB; int pad40[2];
  hkConstraintInstance* m_constraintInstance; void* m_constraintRuntime; unsigned int m_accumulatorAIndex, m_accumulatorBIndex; void* m_constraintRuntimeInMainMemory;
};
struct hkJacobianElement { };
struct hkConstraintQueryOut { hkJacobianElement* m_jacobianSchemas; };
struct hkConstraintInfo { int pad0[2]; int m_maxSizeOfSchema; int m_sizeOfSchemas; int m_numJacobians; int m_numSolverResults; };
extern "C" hkVelocityAccumulator* __cdecl Joints_UpdateTransformsByType(void* info, hkEntity* const* bodies, int numBodies, int motionOffset, hkVelocityAccumulator* accumulators); // 00ad7790
void fireContactCallbacks(void* data, const hkConstraintQueryIn& in, hkConstraintAtom* atom);                                    // 00ade4b0
void buildSimpleContactJacobian(hkConstraintAtom* atoms, const hkConstraintQueryIn& in, hkBool writeHeader, hkConstraintQueryOut& out); // 00bf06c0
void buildJacobian(hkConstraintAtom* atoms, int sizeOfAtoms, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);  // 00be6010
int solveConstraints(void* solverInfo, char* schemas, hkVelocityAccumulator* accumulators, float* results);                        // 00bfc200
void exportResults(void* solverInfo, float* results, char* schemas, hkVelocityAccumulator* accumulators);                          // 00c18080
int integrateBodies(void* solverInfo, void* stepInfo, hkVelocityAccumulator* accumulators, hkEntity* const* bodies, int numBodies, int motionOffset); // 00ad7d80

static __forceinline int hkmax(int a, int b) { return a < b ? b : a; }

static __forceinline hkVelocityAccumulator* getAccumulator(char* accumulators, unsigned int offset) { return (hkVelocityAccumulator*)(accumulators + offset); }
struct hkGotoSchema {
  float m_head; int m_offset;
  __forceinline void initGoto(const char* target) { m_offset = int(target - (const char*)this); m_head = float(m_head + 1.1920928955078125e-07); *(unsigned char*)this = 2; }
};
static __forceinline unsigned short getAccumulatorIndex(unsigned int offset) { return (unsigned short)(offset / sizeof(hkVelocityAccumulator)); }
static __forceinline void buildJacobianElement(const hkConstraintInternal* c, hkConstraintQueryIn& in, char* accumulators, char*& schemas, char*& schemasEnd, char* extraSchemas) {
  if (schemas >= schemasEnd) {
    ((hkGotoSchema*)schemas)->initGoto(extraSchemas);
    schemas = extraSchemas;
    schemasEnd = (char*)0xffffffff;
  }
  hkEntity* bodyA = c->m_entities[0];
  hkEntity* bodyB = c->m_entities[1];
  in.m_bodyA = getAccumulator(accumulators, bodyA->m_solverData);
  in.m_bodyB = getAccumulator(accumulators, bodyB->m_solverData);
  in.m_transformA = &bodyA->m_motion;
  in.m_transformB = &bodyB->m_motion;
  in.m_constraintInstance = c->m_constraint;
  in.m_constraintRuntime = c->m_runtime;
  in.m_accumulatorAIndex = getAccumulatorIndex(bodyA->m_solverData);
  in.m_accumulatorBIndex = getAccumulatorIndex(bodyB->m_solverData);
  in.m_constraintRuntimeInMainMemory = in.m_constraintRuntime;
  int sizeOfAtoms = c->m_atomsSize;
  hkConstraintAtom* atoms = c->m_atoms;
  hkConstraintQueryOut& out = (hkConstraintQueryOut&)schemas;
  if (atoms->m_type == 0x16) { hkBool writeHeader = true; buildSimpleContactJacobian(atoms, in, writeHeader, out); }
  else buildJacobian(atoms, (unsigned short)sizeOfAtoms, in, out);
}

static __forceinline void buildAccumulators(void* stepInfo, hkEntity* const* bodies, int numBodies, hkVelocityAccumulator* accumulators) {
  accumulators->setFixed();
  for (int i = 0; i < numBodies; i++) {
    hkEntity* body = bodies[i];
    unsigned int offset = i * sizeof(hkVelocityAccumulator) + sizeof(hkVelocityAccumulator);
    if (offset != body->m_solverData) body->m_solverData = offset;
  }
  Joints_UpdateTransformsByType(stepInfo, bodies, numBodies, 0xa0, accumulators + 1)->m_type = hkVelocityAccumulator::HK_END;
}
static __forceinline void buildJacobianElements(hkConstraintQueryIn& in, hkEntity* const* bodies, int numBodies, char* accumulators, char* schemas, char* schemasEnd, char* extraSchemas) {
  hkEntity* const* it = bodies;
  hkEntity* const* bodiesEnd = bodies + numBodies;
  hkInplaceArray<const hkConstraintInternal*, 256> highPriority;
  for (; it < bodiesEnd; it++) {
    hkEntity* body = *it;
    const hkConstraintInternal* c = body->m_constraintsMaster.begin();
    const hkConstraintInternal* cEnd = body->m_constraintsMaster.end();
    for (; c < cEnd; c++) {
      if (c->m_callbackRequest & 5) {
        in.m_constraintInstance = c->m_constraint;
        in.m_constraintRuntime = c->m_runtime;
        hkEntity* bodyA = c->m_constraint->m_entities[0];
        hkEntity* bodyB = c->m_constraint->m_entities[1];
        in.m_bodyA = getAccumulator(accumulators, bodyA->m_solverData);
        in.m_bodyB = getAccumulator(accumulators, bodyB->m_solverData);
        in.m_transformA = bodyA->m_18;
        in.m_transformB = bodyB->m_18;
        if (c->m_callbackRequest & 1) {
          hkConstraintData* data = c->m_constraint->m_data;
          fireContactCallbacks(data, in, data->m_atom);
        }
        if (c->m_callbackRequest & 4) {
          c->m_constraint->m_data->buildJacobianCallback(in);
        }
      }
      if (c->m_priority >= 3) {
        highPriority.pushBack(c);
        continue;
      }
      buildJacobianElement(c, in, accumulators, schemas, schemasEnd, extraSchemas);
    }
  }
  for (int i = 0; i < highPriority.getSize(); i++) {
    buildJacobianElement(highPriority[i], in, accumulators, schemas, schemasEnd, extraSchemas);
  }
  *(int*)schemas = 0;
}

// FUNCTION: 00ad43a0
int solveIsland(void* stepInfo, void* solverInfo, hkConstraintQueryIn& in, const hkConstraintInfo& info, hkEntity* const* bodies, int numBodies)
{
  int result = 0;
  char* extraBuffer = 0;
  const int resultsSize = info.m_numSolverResults * 4 + 2 * 4;
  char* extraSchemas = 0;
  int bufferSize = hkThreadMemory::getInstance().getStack().getFreeBytes();
  char* firstBuffer = hkAllocateStack<char>(bufferSize);
  char* buffer = firstBuffer;
  char* bufferEnd = buffer + bufferSize;
  for (;;) {
    hkVelocityAccumulator* accumulators = (hkVelocityAccumulator*)buffer;
    buffer += sizeof(hkVelocityAccumulator) + 16 + sizeof(hkVelocityAccumulator) * numBodies;
    char* schemas = buffer;
    buffer += info.m_sizeOfSchemas + 16;
    char* schemasEnd = buffer;
    for (;;) {
      float* results = (float*)buffer;
      buffer += resultsSize;
      if (buffer <= bufferEnd) {
        buildAccumulators(stepInfo, bodies, numBodies, accumulators);
        { for (int i = 0; i < info.m_numSolverResults; i++) results[i] = 0.0f; }
        buildJacobianElements(in, bodies, numBodies, (char*)accumulators, schemas, schemasEnd, extraSchemas);
        int status = solveConstraints(solverInfo, schemas, accumulators, results);
        HK_MONITOR_ADD_VALUE("MiNumJacobians", float(info.m_numJacobians));
        HK_MONITOR_ADD_VALUE("MiNumEntities", float(numBodies));
        if (status == 1) {
          exportResults(solverInfo, results, schemas, accumulators);
          result = integrateBodies(solverInfo, stepInfo, accumulators + 1, bodies, numBodies, 0xa0);
        }
        if (extraBuffer) hkDeallocateStack(extraBuffer);
        hkDeallocateStack(firstBuffer);
        return result;
      }
      if (schemas >= bufferEnd) {
        // not even the accumulators fit: start again with a buffer of the full size
        int size = int(buffer - firstBuffer);
        extraBuffer = hkAllocateStack<char>(size);
        buffer = extraBuffer;
        bufferEnd = buffer + size;
        break;
      }
      int maxSchema = info.m_maxSizeOfSchema + 16;
      if (schemasEnd >= bufferEnd) {
        // the schemas do not fit: use the rest of the first buffer, then go on in a second one
        int left = int(bufferEnd - schemas) - maxSchema;
        int clipped = hkmax(0, left);
        int extraSize = info.m_sizeOfSchemas + maxSchema - clipped;
        int size = resultsSize + extraSize;
        extraBuffer = hkAllocateStack<char>(size);
        if (left < 0) {
          buffer = extraBuffer;
          bufferEnd = buffer + size;
          schemas = buffer;
          buffer += info.m_sizeOfSchemas + 16;
          schemasEnd = buffer;
          extraSchemas = 0;
        } else {
          schemasEnd = bufferEnd - maxSchema;
          buffer = extraBuffer;
          bufferEnd = buffer + size;
          extraSchemas = buffer;
          buffer += extraSize;
        }
      } else {
        int size = resultsSize;
        extraBuffer = hkAllocateStack<char>(size);
        buffer = extraBuffer;
        bufferEnd = buffer + size;
      }
    }
  }
}
