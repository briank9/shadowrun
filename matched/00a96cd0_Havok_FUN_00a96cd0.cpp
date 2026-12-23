// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Data] Applies a data update to the "gains" member of a Havok object.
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

// 0xa96c10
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

// FUNCTION: 00a96cd0
void Havok_FUN_00a96cd0(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    UpdateMember(hkClassMemberAccessor(oldObj, "gains"), hkClassMemberAccessor(newObj, "gains"), tracker);
}
