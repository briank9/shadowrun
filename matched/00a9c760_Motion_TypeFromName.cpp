// STATUS: MATCH
// DOES: [Reflection] Returns the kind of motion that belongs to the name of an old motion class.
// NAME: hkVersion_MotionTypeFromClassName
// Havok versioning helper: map an hk*Motion class name to its hkMotion::MotionType enum value.
struct hkClassEnum {
  int getValueOfName(const char* name, int* val) const;   // 0xa511c0
};
int hkString_strCmp(const char* a, const char* b);        // 0xa4de70

// FUNCTION: 00a9c760
unsigned char Motion_TypeFromName(const char* className, const hkClassEnum& motionEnum)
{
  const char* table[][2] = {
    { "hkSphereMotion", "MOTION_SPHERE_INERTIA" },
    { "hkStabilizedSphereMotion", "MOTION_STABILIZED_SPHERE_INERTIA" },
    { "hkBoxMotion", "MOTION_BOX_INERTIA" },
    { "hkStabilizedBoxMotion", "MOTION_STABILIZED_BOX_INERTIA" },
    { "hkKeyframedRigidMotion", "MOTION_KEYFRAMED" },
    { "hkFixedRigidMotion", "MOTION_FIXED" },
    { "hkThinBoxMotion", "MOTION_THIN_BOX_INERTIA" },
    { 0, 0 }
  };
  const char* enumName = "MOTION_INVALID";
  for (int i = 0; table[i][0] != 0; ++i) {
    if (hkString_strCmp(table[i][0], className) == 0) {
      enumName = table[i][1];
      break;
    }
  }
  int val = 0;
  motionEnum.getValueOfName(enumName, &val);
  return (unsigned char)val;
}
