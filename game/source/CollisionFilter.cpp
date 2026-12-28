// CollisionFilter.cpp - the name is ours, the exe does not give the original one away.
// What can touch what: the group filter of the game, and what Havok has to know to load one from a file. The functions
// are at 0x00617710-0x00617fea in the exe.
#include "GameMemory.h"
#include "CollisionFilter.h"
#include "Havok/hkCollisionDispatcher.h"
#include "Havok/hkShapeContainer.h"

extern const hkClass hkGroupFilterClass;                               // 0x0195c104

// FUNCTION: 00e907a0 ??__ECollisionFilterClass@@YAXXZ
extern const hkClass CollisionFilterClass("CollisionFilter", &hkGroupFilterClass, sizeof(CollisionFilter), 0, 0, 0, 0, 0, 0, 0);   // 0x01279f58

// Tells whether two bodies may collide, by their layers and the groups they belong to.
// FUNCTION: 00617990 ?IsCollisionEnabled@CollisionFilter@@UBE?AVhkBool@@ABUhkCollidable@@0@Z
hkBool CollisionFilter::IsCollisionEnabled(const hkCollidable& a, const hkCollidable& b) const
{
    return IsCollisionEnabled(a.GetCollisionFilterInfo(), b.GetCollisionFilterInfo());
}

// Tells whether a ray may hit one part of a compound shape, by their collision filters.
// FUNCTION: 00617a20 ?IsCollisionEnabled@CollisionFilter@@UBE?AVhkBool@@ABUhkShapeRayCastInput@@ABVhkShape@@ABVhkShapeContainer@@I@Z
hkBool CollisionFilter::IsCollisionEnabled(const hkShapeRayCastInput& ray, const hkShape&, const hkShapeContainer& container,
                                           unsigned key) const
{
    return IsCollisionEnabled(ray.m_filterInfo, container.GetCollisionFilterInfo(key));
}

// Tells whether a ray may hit a body, by their collision filters.
// FUNCTION: 00617ab0 ?IsCollisionEnabled@CollisionFilter@@UBE?AVhkBool@@ABUhkWorldRayCastInput@@ABUhkCollidable@@@Z
hkBool CollisionFilter::IsCollisionEnabled(const hkWorldRayCastInput& ray, const hkCollidable& collidable) const
{
    return IsRayEnabled(ray, collidable);
}

// The number of a part of a shape comes from the nearest shape around it that knows its parts.
// FUNCTION: 00617e20 ?IsCollisionEnabled@CollisionFilter@@UBE?AVhkBool@@ABUhkCollisionInput@@ABVhkCdBody@@1ABVhkShapeContainer@@I@Z
hkBool CollisionFilter::IsCollisionEnabled(const hkCollisionInput& input, const hkCdBody& a, const hkCdBody&,
                                           const hkShapeContainer& containerB, unsigned keyB) const
{
    unsigned infoB = containerB.GetCollisionFilterInfo(keyB);
    unsigned infoA;
    if (a.GetShapeKey() == kInvalidShapeKey)
        infoA = a.GetRootCollidable()->GetCollisionFilterInfo();
    else
    {
        const hkCdBody* body = a.GetParent();
        do
        {
            unsigned type = body->GetShape()->GetType();
            if (input.m_dispatcher.Get()->HasAlternateType(type, hkShape::kTypeCollection))
            {
                infoA = static_cast<const hkShapeCollection*>(body->GetShape())->GetCollisionFilterInfo(a.GetShapeKey());
                goto done;
            }
            if (input.m_dispatcher.Get()->HasAlternateType(type, hkShape::kTypeBvTree))
            {
                infoA = body->GetShape()->GetContainer()->GetCollisionFilterInfo(a.GetShapeKey());
                goto done;
            }
            if (input.m_dispatcher.Get()->HasAlternateType(type, hkShape::kTypeMultiSphere))
            {
                infoA = a.GetRootCollidable()->GetCollisionFilterInfo();
                goto done;
            }
            if (input.m_dispatcher.Get()->HasAlternateType(type, hkShape::kTypeConvexList))
                return true;
            body = body->GetParent();
        } while (body);
        infoA = 0;
    }
done:
    return IsCollisionEnabled(infoA, infoB);
}

// Runs the constructor of hkShapeCollectionFilter on a loaded object, unless it is null; sets the vtable again after loading.
// FUNCTION: 00617f90 ?FinishCollisionFilter@@YAXPAX@Z
static void FinishCollisionFilter(void* object)
{
    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 1;
    new (object) CollisionFilter(flag);
}

// Calls virtual function 0 of the given object with zero, which destroys it without freeing its memory.
// FUNCTION: 00617710 ?CleanUpCollisionFilter@@YAXPAX@Z
static void CleanUpCollisionFilter(void* object) { static_cast<CollisionFilter*>(object)->~CollisionFilter(); }

// Creates an object of the class hkShapeCollectionFilter on the stack and drops it again, so that the linker keeps its vtable.
// FUNCTION: 00617fb0 ?GetCollisionFilterVtable@@YAPBXXZ
static const void* GetCollisionFilterVtable()
{
    union
    {
        __declspec(align(16)) void* m_vtable;
        char m_object[sizeof(CollisionFilter)];
    } buffer;
    hkFinishLoadedObjectFlag flag;
    new (buffer.m_object) CollisionFilter(flag);
    return buffer.m_vtable;
}

extern const hkTypeInfo CollisionFilterTypeInfo(                       // 0x010f4fd4
    "CollisionFilter", FinishCollisionFilter, CleanUpCollisionFilter, GetCollisionFilterVtable());
