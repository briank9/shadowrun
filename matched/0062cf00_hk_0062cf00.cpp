// STATUS: MATCH
// Saves the tunable part of a hkCharacterProxy (its Cinfo) to a stream.
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// DOES: [Files] Saves the movement settings of the character physics: friction, strength, mass, steepest slope.
// NAME: Havok_SaveCharacterProxy
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
  hkReal x, y, z, w;
  __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
};

struct hkCharacterProxyCinfo {
  hkVector4 m_position;                    // +00
  hkVector4 m_velocity;                    // +10
  hkReal m_dynamicFriction;                // +20
  hkReal m_staticFriction;                 // +24
  hkReal m_keepContactTolerance;           // +28
  hkVector4 m_up;                          // +30
  hkReal m_extraUpStaticFriction;          // +40
  hkReal m_extraDownStaticFriction;        // +44
  void* m_shapePhantom;                    // +48
  hkReal m_keepDistance;                   // +4c
  hkReal m_contactAngleSensitivity;        // +50
  unsigned m_userPlanes;                   // +54
  hkReal m_maxCharacterSpeedForSolver;     // +58
  hkReal m_characterStrength;              // +5c
  hkReal m_characterMass;                  // +60
  hkReal m_maxSlope;                       // +64
  hkReal m_penetrationRecoverySpeed;       // +68
  int m_maxCastIterations;                 // +6c
  bool m_refreshManifoldInCheckSupport;    // +70

  __forceinline hkCharacterProxyCinfo() {
    m_position.set(0.0f, 0.0f, 0.0f);
    m_velocity.set(0.0f, 0.0f, 0.0f);
    m_dynamicFriction = 1.0f;
    m_staticFriction = 0.0f;
    m_keepContactTolerance = 0.1f;
    m_up.set(0.0f, 1.0f, 0.0f);
    m_extraUpStaticFriction = 0.0f;
    m_extraDownStaticFriction = 0.0f;
    m_shapePhantom = 0;
    m_keepDistance = 0.05f;
    m_contactAngleSensitivity = 10.0f;
    m_userPlanes = 4;
    m_maxCharacterSpeedForSolver = 10;
    m_characterStrength = 3.40282e+38f;
    m_characterMass = 0;
    m_maxSlope = 3.14159265358979f * .5f;
    m_penetrationRecoverySpeed = 1.0f;
    m_maxCastIterations = 10;
    m_refreshManifoldInCheckSupport = false;
  }
};

struct hkCharacterProxy {
  void getCinfo(hkCharacterProxyCinfo& info) const;   // 0xb59040
};

struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Raw(void* p, int n);                   // +1c
};

struct World { char pad_0[8]; float f8; };
extern World* g_world;   // 0x1279fc4

// FUNCTION: 0062cf00
void hk_0062cf00(Stream* s, const hkCharacterProxy* proxy) {
  s->Raw(&g_world->f8, 4);
  hkCharacterProxyCinfo info;
  proxy->getCinfo(info);
  s->Raw(&info.m_dynamicFriction, 4);
  s->Raw(&info.m_staticFriction, 4);
  s->Raw(&info.m_keepDistance, 4);
  s->Raw(&info.m_contactAngleSensitivity, 4);
  s->Raw(&info.m_keepContactTolerance, 4);
  s->Raw(&info.m_characterStrength, 4);
  s->Raw(&info.m_characterMass, 4);
  s->Raw(&info.m_maxSlope, 4);
  s->Raw(&info.m_penetrationRecoverySpeed, 4);
}
