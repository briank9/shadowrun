// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkRagdollConstraintData: turns limits that were stored as cosine and sine into angles.
// NAME: hkVersion_Ragdoll_Angles
// Havok versioning patch (ragdoll constraint): if anglesAreNotStoredInHavok30Format exists and is false,
// convert coneMinAngle (acos) and planeMax/MinAngle (asin) and set the flag.
class hkBool {
public:
    hkBool() {}
    hkBool(bool b) : m_bool((char)b) {}
    operator bool() const { return m_bool != 0; }
    char m_bool;
};
struct hkVariant;
class hkObjectUpdateTracker;

class hkClassMemberAccessor {
public:
    hkClassMemberAccessor(hkVariant& v, const char* memberName);   // 0xbd9080
    hkBool isOk() const;           // 0xbd90f0
    hkBool& asBool(int i = 0) const;   // 0xbd9140
    float& asReal(int i = 0) const;    // 0xbd9150
private:
    void* m_address;
    const void* m_member;
};

float hkMath_acos(float x);   // 0x61b5f0
float hkMath_asin(float x);   // 0xaa0de0

// FUNCTION: 00aa0e40
void Havok_SetConstraintLimits(hkVariant& obj, hkVariant& oldObj, hkObjectUpdateTracker& tracker)
{
    hkClassMemberAccessor flag(obj, "anglesAreNotStoredInHavok30Format");
    if (flag.isOk() && !flag.asBool()) {
        hkClassMemberAccessor coneMinAngle(obj, "coneMinAngle");
        hkClassMemberAccessor planeMaxAngle(obj, "planeMaxAngle");
        hkClassMemberAccessor planeMinAngle(obj, "planeMinAngle");
        if (coneMinAngle.isOk() && planeMaxAngle.isOk() && planeMinAngle.isOk()) {
            flag.asBool() = true;
            float a = hkMath_acos(coneMinAngle.asReal());
            coneMinAngle.asReal() = a;
            float b = hkMath_asin(planeMaxAngle.asReal());
            planeMaxAngle.asReal() = b;
            float c = hkMath_asin(planeMinAngle.asReal());
            planeMinAngle.asReal() = c;
        }
    }
}
