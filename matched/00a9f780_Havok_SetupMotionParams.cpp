// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, motion classes: turns an old motion object into the new layout (kind, place, mass, inertia, speeds).
// NAME: hkVersion_Motion_Update
// Havok versioning patch: hkMotion old layout -> new layout (type enum, motionState, inertia/mass vectors).
class hkClassEnum;
class hkClassMember {
public:
    const hkClassEnum& getEnumType() const;     // 0xa50050
};
class hkClass {
public:
    const char* getName() const;                // 0xa4c2c0
};
struct __declspec(align(8)) hkVariant {
    void* m_object;
    const hkClass* m_class;
};
class hkObjectUpdateTracker;
struct hkVector4 {
    float x, y, z, w;
};

class hkClassMemberAccessor {
public:
    hkClassMemberAccessor(void* obj, const hkClass* klass, const char* name);   // 0xbd90c0
    char& asInt8(int i = 0);                    // 0xbd91a0
    float& asReal(int i = 0);                   // 0xbd9150
    hkVector4& asVector4(int i = 0);            // 0xbd91b0
    const hkClassMember& getClassMember() const;    // 0xbd9210
    hkClassMemberAccessor member(const char* name); // 0xbd9220
    hkVariant object();                         // 0xbd92a0
private:
    void* m_address;
    const hkClassMember* m_member;
};

class hkClassAccessor {
public:
    hkClassAccessor(hkVariant& v);              // 0xbd9280
    hkClassMemberAccessor member(const char* name) { return hkClassMemberAccessor(m_variant.m_object, m_variant.m_class, name); }
private:
    hkVariant m_variant;
};

unsigned char Motion_TypeFromName(const char* className, const hkClassEnum& motionEnum);   // 0xa9c760
void Physics_CopyAttributesByType(const hkVariant& to, const hkVariant& from);              // 0xa9f620
int hkString_strCmp(const char* a, const char* b);                                          // 0xa4de70

// FUNCTION: 00a9f780
void Havok_SetupMotionParams(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassAccessor newMotion(newObj);
    hkClassAccessor oldMotion(oldObj);
    const hkClass* oldClass = oldObj.m_class;
    {
        hkClassMemberAccessor type = newMotion.member("type");
        char& t = type.asInt8();
        t = Motion_TypeFromName(oldClass->getName(), type.getClassMember().getEnumType());
    }
    {
    hkClassMemberAccessor oldMs = oldMotion.member("motionState");
    hkClassMemberAccessor newMs = newMotion.member("motionState");
    Physics_CopyAttributesByType(newMs.object(), oldMs.object());
    newMs.member("linearDamping").asReal() = oldMotion.member("linearDamping").asReal();
    newMs.member("angularDamping").asReal() = oldMotion.member("angularDamping").asReal();
    }
    if (hkString_strCmp("hkBoxMotion", oldClass->getName()) != 0
        && hkString_strCmp("hkStabilizedBoxMotion", oldClass->getName()) != 0
        && hkString_strCmp("hkThinBoxMotion", oldClass->getName()) != 0) {
        hkVector4 v;
        v.x = oldMotion.member("particleMinInertiaDiagInv").asReal();
        v.y = v.x; v.z = v.x;
        v.w = oldMotion.member("massInv").asReal();
        newMotion.member("inertiaAndMassInv").asVector4() = v;
    } else {
        newMotion.member("inertiaAndMassInv").asVector4() = oldMotion.member("inertiaAndMassInv").asVector4();
    }
    newMotion.member("linearVelocity").asVector4() = oldMotion.member("linearVelocity").asVector4();
    newMotion.member("angularVelocity").asVector4() = oldMotion.member("angularVelocity").asVector4();
}
