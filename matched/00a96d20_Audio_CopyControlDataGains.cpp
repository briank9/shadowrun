// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: brings the gains in the control data to the new layout.
// NAME: hkVersion_UpdateControlDataGains_00a96d20
// Havok versioning patch: forwards the "x" member of the old/new objects to a nested member updater.
class hkClass {};
struct hkVariant {
    void* m_object;
    const hkClass* m_class;
};
class hkObjectUpdateTracker;

class hkClassMemberAccessor {
public:
    hkClassMemberAccessor(hkVariant& v, const char* memberName);
    hkVariant object();
private:
    void* m_address;
    const void* m_member;
};

void Serialize_GainParams(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);

static __declspec(noinline) void UpdateMember(hkClassMemberAccessor& oldA, hkClassMemberAccessor& newA, hkObjectUpdateTracker& tracker)
{
    hkVariant oldV;
    oldV.m_object = oldA.object().m_object;
    oldV.m_class = oldA.object().m_class;
    hkVariant newV;
    newV.m_object = newA.object().m_object;
    newV.m_class = newA.object().m_class;
    Serialize_GainParams(oldV, newV, tracker);
}

// FUNCTION: 00a96d20
void Audio_CopyControlDataGains(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassMemberAccessor oldA(oldObj, "controlData");
    hkClassMemberAccessor newA(newObj, "controlData");
    hkVariant oldV;
    oldV.m_object = oldA.object().m_object;
    oldV.m_class = oldA.object().m_class;
    hkVariant newV;
    newV.m_object = newA.object().m_object;
    newV.m_class = newA.object().m_class;
    UpdateMember(hkClassMemberAccessor(oldV, "gains"), hkClassMemberAccessor(newV, "gains"), tracker);
}
