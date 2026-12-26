// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkbFootIkModifier: copies the gains into the new part for gains.
// NAME: hkVersion_FootIkModifier_Gains
// Havok versioning patch: copies the gain reals from the old object's members into the new "gains" struct.
class hkClass;
class hkClassMember {
public:
    const hkClass& getStructClass() const;   // 0xa50040
};
class hkClass {
public:
    const hkClassMember* getMemberByName(const char* name) const;   // 0xa4c520
};
struct hkVariant {
    void* m_object;
    const hkClass* m_class;
};
class hkObjectUpdateTracker;

class hkClassMemberAccessor {
public:
    hkClassMemberAccessor(hkVariant& v, const char* memberName);   // 0xbd9080
    void* getAddress() const;    // 0xbd9110
    float& asReal(int i) const;  // 0xbd9150
private:
    void* m_address;
    const void* m_member;
};

// FUNCTION: 00a98e80
void Ragdoll_CopyGainParams(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassMemberAccessor gains(newObj, "gains");
    hkVariant v;
    v.m_class = &newObj.m_class->getMemberByName("gains")->getStructClass();
    v.m_object = gains.getAddress();
    hkClassMemberAccessor n1(v, "onOffGain");
    hkClassMemberAccessor o1(oldObj, "onOffGain");
    n1.asReal(0) = o1.asReal(0);
    hkClassMemberAccessor n2(v, "ascendingGain");
    hkClassMemberAccessor o2(oldObj, "ascendingGain");
    n2.asReal(0) = o2.asReal(0);
    hkClassMemberAccessor n3(v, "standAscendingGain");
    hkClassMemberAccessor o3(oldObj, "standAscendingGain");
    n3.asReal(0) = o3.asReal(0);
    hkClassMemberAccessor n4(v, "descendingGain");
    hkClassMemberAccessor o4(oldObj, "descendingGain");
    n4.asReal(0) = o4.asReal(0);
}
