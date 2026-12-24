// STATUS: MATCH (entities and motions read before the input is filled; needs one marked filler)
// FILLER: J_ on mb (no code) keeps both motion addresses as early values in ecx and edx
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] For one time-of-impact event, estimates what the collision does to both bodies and adds the bodies that must be moved to the list of activated bodies.
// NOTE: type names are inferred; the event has the same layout as in 00b1ca00.
typedef float hkReal;
class __declspec(align(16)) hkVector4 {
public:
  hkReal x, y, z, w;
  __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
template <typename T> struct hkArray {
  T* m_data; int m_size; int m_capacityAndFlags;
  __forceinline void pushBackUnchecked(const T& e) { m_data[m_size] = e; m_size++; }
};
struct hkpMotion { int pad_0[2]; signed char m_type; __forceinline bool isFixed() const { return m_type == 7; } __forceinline bool isKey() const { return m_type == 6; } };
struct hkpEntity {
  char pad_0[0xa0];
  hkpMotion m_motion;                                  // +0xa0, type at +0xa8
  __forceinline bool isFixedOrKeyframed() const { return m_motion.m_type == 7 || m_motion.m_type == 6; }
};
struct hkpContactPointProperties {
  unsigned short m_friction;                           // 8 fraction bits
  unsigned char m_restitution;                         // 7 fraction bits
  char m_flags;
  void* m_userData;
  __forceinline hkReal getFriction() const { return hkReal(m_friction * (1.0 / 256.0)); }
  __forceinline hkReal getRestitution() const { return hkReal(m_restitution * (1.0 / 128.0)); }
};
struct hkContactPoint { hkVector4 m_position; hkVector4 m_separatingNormal; };
struct hkpToiEvent {
  hkReal m_time;
  hkpEntity* m_entities[2];                            // +4
  hkReal m_seperatingVelocity;                         // +c
  int m_pad10;
  hkpContactPointProperties m_properties;              // +14
  int m_pad1c;
  hkContactPoint m_contactPoint;                       // +20
};
struct SimpleCollisionInput {
  hkVector4 m_normal;
  hkReal m_friction, m_restitution;                    // +10, +14
  hkReal m_velocity, m_tolerance, m_deltaTime;         // +18, +1c, +20
};
struct SimpleCollisionOutput { int m_0; hkReal m_velocityA, m_velocityB; };   // +4, +8
void Collision_Estimate(const hkVector4& position, hkReal time, const SimpleCollisionInput& in, const hkpMotion& a, const hkpMotion& b, void* mgr, SimpleCollisionOutput& out);   // 0xae16a0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 00b194f0
void Toi_ActivateBodies(int, hkpToiEvent& event, hkReal deltaTime, hkArray<hkpEntity*>& activated)
{
  hkpEntity* a = event.m_entities[0];
  hkpEntity* b = event.m_entities[1];
  const hkpMotion* ma = &a->m_motion; const hkpMotion* mb = J_(&b->m_motion); // FILLER: see the header
  SimpleCollisionInput in;
  in.m_normal = event.m_contactPoint.m_separatingNormal;
  in.m_velocity = event.m_seperatingVelocity;
  in.m_tolerance = 0.1f;
  in.m_deltaTime = deltaTime;
  in.m_friction = event.m_properties.getFriction();
  in.m_restitution = event.m_properties.getRestitution();
  SimpleCollisionOutput out;
  Collision_Estimate(event.m_contactPoint.m_position, event.m_time, in, *ma, *mb, event.m_properties.m_userData, out);
  if (out.m_velocityA < 0.0f && out.m_velocityB < 0.0f) {
    if (!a->isFixedOrKeyframed()) activated.pushBackUnchecked(a);
    if (!b->isFixedOrKeyframed()) activated.pushBackUnchecked(b);
  } else if (out.m_velocityA < 0.0f && out.m_velocityB >= 0.0f) {
    if (!a->isFixedOrKeyframed()) activated.pushBackUnchecked(a);
    else activated.pushBackUnchecked(b);
  } else if (out.m_velocityA >= 0.0f && out.m_velocityB < 0.0f) {
    if (!b->isFixedOrKeyframed()) activated.pushBackUnchecked(b);
    else activated.pushBackUnchecked(a);
  } else {
    if (a->isFixedOrKeyframed() || (!b->isFixedOrKeyframed() && out.m_velocityB < out.m_velocityA)) activated.pushBackUnchecked(b); else activated.pushBackUnchecked(a);
  }
}
