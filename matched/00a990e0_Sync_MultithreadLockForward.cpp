// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkWorldObject: resets the lock inside the object.
// NAME: hkVersion_WorldObject_Lock
// The game was built with LTCG and the callee ignores its first argument, so the original old-variant
// (built from two oldLock.object() calls) lost its stores and its own stack slot; reproduced in plain cl with
// discarded calls and an uninitialised temporary in the shared temp slot.
class hkClass {};
struct hkVariant {
    void* m_object;
    const hkClass* m_class;
    hkVariant() {}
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

void Serialize_ThreadLockFields(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker);

// FUNCTION: 00a990e0
void Sync_MultithreadLockForward(hkVariant& oldObj, hkVariant& newObj, hkObjectUpdateTracker& tracker)
{
    hkClassMemberAccessor oldLock(oldObj, "multithreadLock");
    hkClassMemberAccessor newLock(newObj, "multithreadLock");
    oldLock.object();
    oldLock.object();
    hkVariant newV;
    newV.m_object = newLock.object().m_object;
    newV.m_class = newLock.object().m_class;
    Serialize_ThreadLockFields(hkVariant(), newV, tracker);
}
