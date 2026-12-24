// STATUS: 99.4% 1721 bytes. Saved bodyA/bodyB slots swapped (0x58/0x5c) and the sector-loop compare loads i before track.
// DOES: [Physics] Walks through all body pairs stored in a track of memory sectors, runs the collision agent of each pair and passes any contact points found to the contact manager. Stops early when the physics memory runs out and records how many pairs could be skipped.
// NAME: hkAgentNnMachine_ProcessTrack (Havok name)
// FLAGS: /O2 /Gy
// hkAgentNnMachine_ProcessTrack, including the inline ProcessAgent cases.

typedef float hkReal;
template<class T> inline T J_(T x) { return x ? x : x; }
typedef unsigned char hkUchar;
typedef unsigned int hkUint32;

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long index);
extern unsigned long g_monitorStreamTls; // 0195b8f8
struct hkMonitorStream {
  struct Value { const char* name; hkReal value; };
  void* start;
  Value* end;
  void* limit;
  Value* capacity;
  static hkMonitorStream& getInstance() {
    return *static_cast<hkMonitorStream*>(TlsGetValue(g_monitorStreamTls));
  }
  void addValue(const char* name, int count) {
    Value* v = end;
    if (v < capacity) {
      v->name = name;
      v->value = hkReal(count);
      end = v + 1;
    }
  }
};

struct hkMemory {
  int vtable, state, limit;
  int pad0c[2], used, pad18[4], allocated;
  int available() const {
    int total = used + allocated;
    if (limit <= total) return 0;
    return limit - total;
  }
};
extern hkMemory* g_memory; // 0195b8e4

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
    x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
  }
  __forceinline void setMul4(hkReal s, const hkVector4& v) {
    x = s * v.x; y = s * v.y; z = s * v.z; w = s * v.w;
  }
  __forceinline void addMul4(hkReal s, const hkVector4& v) {
    x += s * v.x; y += s * v.y; z += s * v.z; w += s * v.w;
  }
  hkReal dot4xyz1(const hkVector4& v) const {
    return x * v.x + y * v.y + z * v.z + w;
  }
  void setZero4() { x = y = z = w = 0.0f; }
};

struct hkTransform {
  hkVector4 rotation[3], translation;
  void setMulInverseMul(const hkTransform& a, const hkTransform& b); // 00b3d020
};

struct hkSweptTransform {
  hkVector4 center0, center1, rotation0, rotation1, centerLocal;
};

struct hkMotionState {
  hkTransform transform;
  hkSweptTransform swept;
  hkVector4 deltaAngle;
  hkReal objectRadius;
};
namespace hkSweptTransformUtil {
  void approxTransformAt(const hkSweptTransform&, hkReal, hkTransform&); // 00b3f820
  __forceinline void calcTimInfo(const hkMotionState& a, const hkMotionState& b,
                                  hkReal deltaTime, hkVector4& tim) {
    hkVector4 da, db;
    da.setSub4(a.swept.center0, a.swept.center1);
    db.setSub4(b.swept.center1, b.swept.center0);
    hkReal fa = deltaTime * a.swept.center1.w;
    hkReal fb = deltaTime * b.swept.center1.w;
    tim.setMul4(fa, da);
    tim.addMul4(fb, db);
    tim.w = a.deltaAngle.w * fa * a.objectRadius + b.deltaAngle.w * fb * b.objectRadius;
  }
}

struct hkCdBody {
  const void* shape;
  hkUint32 shapeKey;
  const void* motion;
  const hkCdBody* parent;
  void setShape(const void* s, hkUint32 key) { shape = s; shapeKey = key; }
  const hkMotionState& getMotionState() const { return *static_cast<const hkMotionState*>(motion); }
  const hkTransform& getTransform() const { return *static_cast<const hkTransform*>(motion); }
};

struct hkCollisionQualityInfo { int pad[4]; bool continuous; };

struct hkCollisionDispatcher;
struct hkProcessCollisionInput {
  hkCollisionDispatcher* dispatcher;
  hkReal tolerance;
  int pad8[6];
  hkReal startTime, endTime, deltaTime, invDeltaTime;
  const hkCollisionQualityInfo* quality;
};

struct hkConstraintOwner;
struct __declspec(align(16)) hkProcessCollisionOutput {
  int* end;
  hkConstraintOwner* owner;
  int pad8[2];
  int contacts[0x3000 / 4];
  int contactPoint[8];
  hkReal time;
  int pad3034[11];
  void* potentialContacts;
  hkProcessCollisionOutput(hkConstraintOwner* owner) : owner(owner), time(3.40282e38f) {}
  void reset() {
    time = 3.40282e38f;
    end = contacts;
    potentialContacts = 0;
  }
  bool hasContactPoints() const { return end != contacts; }
};

struct hkContactMgr {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void processContact(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&,
                              hkProcessCollisionOutput&);
};

struct hkCollisionAgent {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
  virtual void processCollision(const hkCdBody&, const hkCdBody&, const hkProcessCollisionInput&,
                                hkProcessCollisionOutput&);
};

struct hkAgentNnEntry {
  enum { STREAM_CALL = 2, STREAM_CALL_WITH_TIM = 4, STREAM_CALL_AGENT = 6 };
  hkUchar command, type, numContacts, size;
  hkCollisionAgent* agent;
  hkUint32 indices;
  hkContactMgr* manager;
  hkUint32 quality;
  const hkCdBody* collidable[2];
  const hkCdBody* getBodyA() const { return collidable[0]; }
  const hkCdBody* getBodyB() const { return collidable[1]; }
};

struct hkAgentNnPaddedEntry : hkAgentNnEntry {
  hkUint32 padding;
};

struct hkAgentNnTimEntry : hkAgentNnEntry {
  hkReal time;
  hkVector4 separatingNormal;
};

struct hkAgent3Input {
  const hkCdBody* bodyA;
  const hkCdBody* bodyB;
  const hkProcessCollisionInput* input;
  hkContactMgr* manager;
  hkTransform aTb;
};

struct hkAgent3ProcessInput : hkAgent3Input {
  hkReal distAtT1;
  int offset;
  hkVector4 linearTim; // relative motion in xyz and angular travel bound in w
};

struct hkCollisionDispatcher {
  struct AgentFuncs {
    void* pad0[2];
    void (*cleanup)(hkAgentNnEntry*, void*, hkContactMgr*, hkConstraintOwner*);
    void* padc[6];
    void (*separatingNormal)(const hkAgent3Input&, void*, hkVector4&);
    void* (*process)(const hkAgent3ProcessInput&, hkAgentNnEntry*, void*, hkVector4*, hkProcessCollisionOutput&);
    void* pad2c[5];
  };
  int pad0[0x16a0 / 4];
  AgentFuncs agents[16];
};

struct hkAgentNnSector {
  char data[0x200];
  char* begin() { return data; }
  char* end() { return data + sizeof(data); }
};

struct hkAgentNnTrack {
  int bytesUsedInLastSector;
  hkAgentNnSector** volatile sectors; // The loop reads the sector count again after fetching a sector.
  int numSectors;
};

namespace Havok {
__forceinline void calcSeparatingNormal(hkAgent3ProcessInput& process, hkAgentNnTimEntry* entry,
                                       const hkProcessCollisionInput& input) {
  // Rebuild both transforms at the start of this step.
  struct StartState { hkTransform a, b; hkAgent3Input query; } start;
  hkSweptTransformUtil::approxTransformAt(process.bodyA->getMotionState().swept, process.input->startTime, start.a);
  hkSweptTransformUtil::approxTransformAt(process.bodyB->getMotionState().swept, process.input->startTime, start.b);
  hkCdBody copies[2];
  start.query.bodyA = &copies[0];
  start.query.bodyB = &copies[1];
  start.query.manager = process.manager;
  start.query.input = process.input;
  copies[0].setShape(process.bodyA->shape, process.bodyA->shapeKey);
  copies[1].setShape(process.bodyB->shape, process.bodyB->shapeKey);
  copies[0].parent = process.bodyA;
  copies[0].motion = &start.a;
  copies[1].parent = process.bodyB;
  copies[1].motion = &start.b;
  start.query.aTb.setMulInverseMul(start.query.bodyA->getTransform(), start.query.bodyB->getTransform());
  input.dispatcher->agents[entry->type].separatingNormal(start.query, entry + 1, entry->separatingNormal);
}

__forceinline void processAgent(hkAgentNnEntry* entry, const hkProcessCollisionInput& input,
                               hkProcessCollisionOutput& output, int& numTim) {
  hkAgent3ProcessInput process;
  switch (entry->command) {
  case hkAgentNnEntry::STREAM_CALL: {
    process.bodyA = entry->getBodyA();
    process.bodyB = entry->getBodyB();
    process.manager = entry->manager;
    process.input = &input;
    const hkMotionState& a = process.bodyA->getMotionState();
    const hkMotionState& b = process.bodyB->getMotionState();
    hkSweptTransformUtil::calcTimInfo(a, b, process.input->deltaTime, process.linearTim);
    process.aTb.setMulInverseMul(a.transform, b.transform);
    process.offset = 0;
    input.dispatcher->agents[entry->type].process(
        process, entry, static_cast<hkAgentNnPaddedEntry*>(entry) + 1, 0, output);
    break;
  }
  case hkAgentNnEntry::STREAM_CALL_WITH_TIM: {
    hkAgentNnTimEntry* tim = static_cast<hkAgentNnTimEntry*>(entry);
    process.manager = entry->manager;
    process.bodyA = entry->getBodyA();
    process.bodyB = entry->getBodyB();
    process.input = &input;
    process.offset = 0;
    const hkMotionState& a = process.bodyA->getMotionState();
    const hkMotionState& b = process.bodyB->getMotionState();
    const hkReal& q0 = process.linearTim.x; const hkReal& q1 = process.linearTim.x; const hkReal& q2 = process.linearTim.x; const hkReal& q3 = process.linearTim.x; const hkReal& q4 = process.linearTim.x;
    hkSweptTransformUtil::calcTimInfo(a, b, process.input->deltaTime, process.linearTim);
    hkVector4& normal = tim->separatingNormal;
    hkReal distance;
    if (tim->time != input.startTime) {
      if (!input.quality->continuous) {
        // A discrete pair with a stale separating normal needs a full check.
        tim->time = input.endTime;
        distance = -3.40282e38f;
        normal.setZero4();
        tim->separatingNormal.w = distance;
        goto processTim;
      }
      calcSeparatingNormal(process, tim, input);
    }

    tim->time = input.endTime;
    distance = normal.w - process.linearTim.dot4xyz1(normal);
    if (distance >= input.tolerance) {
      normal.w = distance;
      if (entry->numContacts)
        J_(input.dispatcher)->agents[entry->type].cleanup(entry, tim + 1, process.manager, output.owner);
      ++numTim;
      break;
    }

  processTim:
    process.distAtT1 = distance;
    process.aTb.setMulInverseMul(a.transform, b.transform);
    input.dispatcher->agents[entry->type].process(process, entry, tim + 1, &normal, output);
    break;
  }
  case hkAgentNnEntry::STREAM_CALL_AGENT:
    entry->agent->processCollision(*entry->getBodyA(), *entry->getBodyB(), input, output);
    break;
  }
}

// FUNCTION: 00b18ab0
void hk_00b18ab0(hkConstraintOwner* owner, hkAgentNnTrack& track,
                 const hkProcessCollisionInput& input)
{
  int numTim = 0;
  hkProcessCollisionOutput output(owner);
  for (int i = 0; i < track.numSectors;) {
    hkAgentNnSector* sector = track.sectors[i];
    char* p = sector->begin();
    ++i;
    char* end = i == track.numSectors ? p + track.bytesUsedInLastSector : sector->end();
    while (p < end) {
      hkAgentNnEntry* entry = reinterpret_cast<hkAgentNnEntry*>(p);
      const hkCdBody* a = entry->getBodyA();
      const hkCdBody* b = entry->getBodyB();
      output.reset();
      processAgent(entry, input, output, numTim);
      if (!g_memory->available())
        g_memory->state = 1;
      if (g_memory->state == 1)
        return;
      if (output.hasContactPoints())
        entry->manager->processContact(*a, *b, input, output);
      p += entry->size;
    }
  }
  hkMonitorStream::getInstance().addValue("MinumTim", numTim); // 00fea580
}
}
