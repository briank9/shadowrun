// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkCollisionDispatcher::initCollisionQualityInfo
// DOES: [Physics] Fills the collision quality settings (tolerances, time-of-impact limits, priorities) and the quality table for object pairs.
#include <math.h>
#include <string.h>
typedef float hkReal;
typedef unsigned short hkUint16;
struct hkBool { char m_bool; operator bool() const { return m_bool != 0; } hkBool& operator=(bool b) { m_bool = b; return *this; } };
namespace hkMath { inline hkReal fabs(hkReal r) { return fabsf(r); } }
#define HK_REAL_MAX 3.40282e+38f

struct hkCollisionQualityInfo {
  hkReal m_keepContact;                  // +0x00
  hkReal m_create4dContact;              // +0x04
  hkReal m_createContact;                // +0x08
  hkReal m_manifoldTimDistance;          // +0x0c
  hkBool m_useContinuousPhysics;         // +0x10
  hkReal m_minSeparation;                // +0x14
  hkReal m_minExtraSeparation;           // +0x18
  hkReal m_minSafeDeltaTime;             // +0x1c
  hkReal m_minAbsoluteSafeDeltaTime;     // +0x20
  hkReal m_toiSeparation;                // +0x24
  hkReal m_toiExtraSeparation;           // +0x28
  hkReal m_toiAccuracy;                  // +0x2c
  hkReal m_maxContraintViolation;        // +0x30
  hkReal m_minToiDeltaTime;              // +0x34
  hkUint16 m_constraintPriority;         // +0x38
  hkBool m_enableToiWeldRejection;       // +0x3a
};

struct hkCollisionDispatcher {
  struct InitCollisionQualityInfo {
    hkReal m_gravityLength;
    hkReal m_collisionTolerance;
    hkReal m_minDeltaTime;
    hkReal m_maxLinearVelocity;
    hkUint16 m_defaultConstraintPriority;
    hkUint16 m_toiConstraintPriority;
    hkUint16 m_toiHigherConstraintPriority;
    hkUint16 m_toiForcedConstraintPriority;
    hkBool m_wantContinuousCollisionDetection;
    hkBool m_enableNegativeManifoldTims;
    hkBool m_enableNegativeToleranceToCreateNon4dContacts;
    hkBool m_enableToiWeldRejection;
  };
  enum { COLLISION_QUALITY_PSI, COLLISION_QUALITY_TOI, COLLISION_QUALITY_TOI_HIGHER, COLLISION_QUALITY_TOI_FORCED,
         COLLISION_QUALITY_CHARACTER, COLLISION_QUALITY_MAX };
  char pad_0[0x1aa0];
  char m_collisionQualityTable[9][9];                               // +0x1aa0
  char pad_1af1[0x1b3c - 0x1af1];
  hkCollisionQualityInfo m_collisionQualityInfo[8];                 // +0x1b3c
  char pad_1d1c[4];
  void initCollisionQualityInfo(InitCollisionQualityInfo& input);
};
struct Tail { char pad[0x1d00]; hkReal m_expectedMaxLinearVelocity; hkReal m_expectedMinPsiDeltaTime; };

// FUNCTION: 00a90b40
void hkCollisionDispatcher::initCollisionQualityInfo(InitCollisionQualityInfo& input)
{
  ((Tail*)this)->m_expectedMinPsiDeltaTime = input.m_minDeltaTime;
  ((Tail*)this)->m_expectedMaxLinearVelocity = input.m_maxLinearVelocity;

  hkCollisionQualityInfo& psi = m_collisionQualityInfo[COLLISION_QUALITY_PSI];

  {
    const double dt = input.m_minDeltaTime;
    hkReal gravityDist = hkReal(0.5 * input.m_gravityLength * dt * dt);
    psi.m_enableToiWeldRejection = input.m_enableToiWeldRejection;
    psi.m_keepContact = input.m_collisionTolerance;
    psi.m_create4dContact = input.m_collisionTolerance;
    psi.m_manifoldTimDistance = input.m_collisionTolerance;
    if (input.m_enableNegativeManifoldTims)
      psi.m_manifoldTimDistance = -2.0f * gravityDist;
    psi.m_createContact = input.m_collisionTolerance;
    if (input.m_enableNegativeToleranceToCreateNon4dContacts)
      psi.m_createContact = -1.0f * gravityDist;
    psi.m_maxContraintViolation = HK_REAL_MAX;
    psi.m_useContinuousPhysics = false;
    psi.m_constraintPriority = input.m_defaultConstraintPriority;
    psi.m_minSeparation = -5e19f;
    psi.m_minExtraSeparation = -5e19f;
    psi.m_toiSeparation = -1e19f;
    psi.m_toiExtraSeparation = -1e19f;
    psi.m_toiAccuracy = hkMath::fabs(-5e18f);
    psi.m_minSafeDeltaTime = 1.0f;
    psi.m_minAbsoluteSafeDeltaTime = 1.0f;
    psi.m_minToiDeltaTime = 1.0f;
  }

  hkCollisionQualityInfo& toi = m_collisionQualityInfo[COLLISION_QUALITY_TOI];
  m_collisionQualityInfo[COLLISION_QUALITY_CHARACTER] = psi;
  toi = psi;
  m_collisionQualityInfo[COLLISION_QUALITY_TOI_HIGHER] = psi;
  m_collisionQualityInfo[COLLISION_QUALITY_TOI_FORCED] = psi;

  m_collisionQualityInfo[COLLISION_QUALITY_CHARACTER].m_manifoldTimDistance = input.m_collisionTolerance;
  m_collisionQualityInfo[COLLISION_QUALITY_CHARACTER].m_create4dContact = input.m_collisionTolerance;
  m_collisionQualityInfo[COLLISION_QUALITY_CHARACTER].m_createContact = input.m_collisionTolerance;

  if (input.m_wantContinuousCollisionDetection) {
    toi.m_minSeparation = -0.6000000238418579f;
    toi.m_minExtraSeparation = -0.19999998807907104f;
    toi.m_toiSeparation = -0.30000001192092896f;
    toi.m_toiExtraSeparation = -0.13999998569488525f;
    toi.m_toiAccuracy = 0.041999995708465576f;
    toi.m_maxContraintViolation = 0.19999998807907104f;
    toi.m_minSafeDeltaTime = 5.0f / input.m_maxLinearVelocity;
    toi.m_minAbsoluteSafeDeltaTime = 0.005f / input.m_maxLinearVelocity;
    toi.m_minToiDeltaTime = 0.3999999761581421f / input.m_maxLinearVelocity;
    toi.m_constraintPriority = input.m_toiConstraintPriority;
    toi.m_useContinuousPhysics = true;
  }
  if (input.m_wantContinuousCollisionDetection) {
    hkCollisionQualityInfo& toiHigher = m_collisionQualityInfo[COLLISION_QUALITY_TOI_HIGHER];
    toiHigher.m_minSeparation = -0.5f;
    toiHigher.m_minExtraSeparation = -0.1666666716337204f;
    toiHigher.m_toiSeparation = -0.25f;
    toiHigher.m_toiExtraSeparation = -0.11666666716337204f;
    toiHigher.m_toiAccuracy = 0.03500000014901161f;
    toiHigher.m_maxContraintViolation = 0.1666666716337204f;
    toiHigher.m_minSafeDeltaTime = 5.0f / input.m_maxLinearVelocity;
    toiHigher.m_minAbsoluteSafeDeltaTime = 0.005f / input.m_maxLinearVelocity;
    toiHigher.m_minToiDeltaTime = 0.1666666716337204f / input.m_maxLinearVelocity;
    toiHigher.m_constraintPriority = input.m_toiHigherConstraintPriority;
    toiHigher.m_useContinuousPhysics = true;
  }
  hkCollisionQualityInfo& toiForced = m_collisionQualityInfo[COLLISION_QUALITY_TOI_FORCED];
  toiForced.m_keepContact = input.m_collisionTolerance;
  if (input.m_wantContinuousCollisionDetection) {
    toiForced.m_minSeparation = -0.4000000059604645f;
    toiForced.m_minExtraSeparation = -0.031578946858644485f;
    toiForced.m_toiSeparation = -0.20000000298023224f;
    toiForced.m_toiExtraSeparation = -0.02210526168346405f;
    toiForced.m_toiAccuracy = 0.0066315787844359875f;
    toiForced.m_maxContraintViolation = 0.031578946858644485f;
    toiForced.m_minSafeDeltaTime = 5.0f / input.m_maxLinearVelocity;
    toiForced.m_minAbsoluteSafeDeltaTime = 0.005f / input.m_maxLinearVelocity;
    toiForced.m_minToiDeltaTime = 0.031578946858644485f / input.m_maxLinearVelocity;
    toiForced.m_constraintPriority = input.m_toiForcedConstraintPriority;
    toiForced.m_useContinuousPhysics = true;
  }

  memset(m_collisionQualityTable, COLLISION_QUALITY_TOI, sizeof(m_collisionQualityTable));
#define SET(a, b, q) m_collisionQualityTable[a][b] = (char)q
  SET(1, 1, 0);
  SET(1, 2, 0);
  SET(1, 8, 2);
  SET(1, 3, 1);
  SET(1, 4, 3);
  SET(1, 5, 4);
  SET(1, 6, 3);
  SET(2, 1, 0);
  SET(2, 2, 0);
  SET(2, 8, 2);
  SET(2, 3, 1);
  SET(2, 4, 2);
  SET(2, 5, 2);
  SET(2, 6, 2);
  SET(8, 1, 2);
  SET(8, 2, 2);
  SET(8, 8, 2);
  SET(8, 3, 1);
  SET(8, 4, 2);
  SET(8, 5, 2);
  SET(8, 6, 2);
  SET(3, 1, 1);
  SET(3, 2, 1);
  SET(3, 8, 1);
  SET(3, 3, 1);
  SET(3, 4, 1);
  SET(3, 5, 1);
  SET(3, 6, 2);
  SET(4, 1, 3);
  SET(4, 2, 2);
  SET(4, 8, 2);
  SET(4, 3, 1);
  SET(4, 4, 1);
  SET(4, 5, 2);
  SET(4, 6, 2);
  SET(5, 1, 4);
  SET(5, 2, 2);
  SET(5, 8, 2);
  SET(5, 3, 1);
  SET(5, 4, 2);
  SET(5, 5, 2);
  SET(5, 6, 2);
  SET(6, 1, 3);
  SET(6, 2, 2);
  SET(6, 8, 2);
  SET(6, 3, 2);
  SET(6, 4, 2);
  SET(6, 5, 2);
  SET(6, 6, 2);
#undef SET
}
