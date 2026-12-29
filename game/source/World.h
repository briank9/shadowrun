// The physics world of the game.
#pragma once

#include "AdeptWorld.h"
#include "MaterialId.h"
#include "MultiReadLock.h"
#include "Stream.h"
#include "Havok/hkCriticalSection.h"
#include "Havok/hkWorld.h"

class hkAabbPhantom;
class hkReferencedObject;
class hkSimpleShapePhantom;
class hkWorld;
namespace sr { class MapCollision; }

namespace sr { class StaticMesh; }

namespace Havok
{
class BaseGroupRayCaster;
class BaseRayCaster;
class Collidable;
class Glue;
struct ShapeProbe;

// The world of the game with the physics world of Havok inside.
class World : public Adept::World
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);

    World(ClassData* classData);
    virtual ~World();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    // INLINE: 0060e6b0 ?Save@World@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
    virtual void Save(IO::Stream* stream, ErrorList* errors) { Adept::World::Save(stream, errors); }
    virtual void Vf50();
    virtual void SetMainCell(Adept::Cell* cell);
    virtual void Step(float time);
    virtual void ReleaseAIObjects();

    // The caster holds the ray and gets the hits. Returns whether something was hit.
    bool CastRay(BaseRayCaster& caster);
    // Tests only the objects that the phantom has noticed. No hit when the ray leaves the box of the phantom.
    bool CastRayInPhantom(BaseRayCaster& caster, hkAabbPhantom& phantom);
    void CastRays(BaseGroupRayCaster& caster);
    // Faster than CastRays, but all rays must start at the same point.
    void CastRaysFromSinglePoint(BaseGroupRayCaster& caster);
    // Finds the nearest hit. Every result can be left out with 0. Without a hit, point is the end of the ray and bone is -1.
    bool CastRayClosest(unsigned short layer, unsigned short group, const Vec3& from, const Vec3& to, Vec3* point,
                        Collidable** object, Vec3* normal, int* bone, MaterialId* material);
    bool IsShapeTouching(ShapeProbe& probe);

    // The objects that are updated before and after each step. The glue remembers that its object is in the list.
    void AddUpdateBeforeStep(const Adept::Entity* object, Glue* glue);
    void RemoveUpdateBeforeStep(const Adept::Entity* object, Glue* glue);
    void AddUpdateAfterStep(const Adept::Entity* object, Glue* glue);
    void RemoveUpdateAfterStep(const Adept::Entity* object, Glue* glue);

    ObjectList<Adept::Entity>& GetUpdateBeforeStep() { return m_updateBeforeStep; }
    ObjectList<Adept::Entity>& GetUpdateAfterStep() { return m_updateAfterStep; }

    ObjectList<Adept::Entity>& GetCharacters() { return m_characters; }

    hkWorld* GetHavokWorld() const { return m_hkWorld; }
    const hkVector4& GetGravity() const { return m_hkWorld->GetGravity(); }
    // The time of the physics, which can be a little behind that of the game.
    float GetPhysicsTime() const { return m_hkWorld->GetCurrentTime(); }
    // INLINE: 0061c920 ?GetLock@World@Havok@@QAEAAVMultiReadLock@@XZ
    MultiReadLock& GetLock() { return m_lock; }
    // Both ways do the same here. That the original asks at all can be seen in Step, where the comparison is still in the exe; most
    // likely one way did more in the builds of the developers.
    void LeaveWrite()
    {
        if (m_lock.GetWriteDepth() == 1)
            m_lock.LeaveWrite();
        else
            m_lock.LeaveWrite();
    }

    static Adept::EntityClassData* s_class;                            // 0x01279f3c

private:
    friend class sr::MapCollision;                                     // cl takes the member itself there, not GetHavokWorld
    friend class sr::StaticMesh;

    MultiReadLock             m_lock;                                  // +0x130
    hkWorld*                  m_hkWorld;                               // +0x154
    hkSemaphore               m_stepStarted;                           // +0x158  the helper threads wait for it
    hkReferencedObject*       m_unknown15C;                            // +0x15c
    hkReferencedObject*       m_unknown160;                            // +0x160
    ObjectList<Adept::Entity> m_updateBeforeStep;                      // +0x164
    ObjectList<Adept::Entity> m_updateAfterStep;                       // +0x174
    ObjectList<Adept::Entity> m_characters;                            // +0x184
};

// Phantoms in the files of a level. "group" is the number that keeps a phantom from touching its own object.
void                  SaveShapePhantom(IO::Stream& stream, const hkSimpleShapePhantom& phantom);
hkSimpleShapePhantom* LoadShapePhantom(unsigned short group, IO::Stream* stream, ErrorList* errors);
void                  SaveBoxPhantom(IO::Stream* stream, const hkAabbPhantom& phantom);
hkAabbPhantom*        LoadBoxPhantom(unsigned short group, IO::Stream* stream, ErrorList* errors);
}
extern Havok::World* g_physicsWorld;                                   // 0x012790c4

namespace Havok
{
// Keeps other threads out of the physics world as long as it exists.
class WorldReadLock
{
public:
    // INLINE: 00504a50 ??0WorldReadLock@Havok@@QAE@XZ
    __declspec(noinline) WorldReadLock() { g_physicsWorld->GetLock().EnterRead(); }
    ~WorldReadLock() { g_physicsWorld->GetLock().LeaveRead(); }
};

class WorldWriteLock
{
public:
    // INLINE: 0060e590 ??0WorldWriteLock@Havok@@QAE@XZ
    WorldWriteLock() { g_physicsWorld->GetLock().EnterWrite(); }
    // INLINE: 0060e5b0 ??1WorldWriteLock@Havok@@QAE@XZ
    ~WorldWriteLock() { g_physicsWorld->LeaveWrite(); }
};
}

// The exe has one copy of these functions for each type of list; that these belong to Adept::Entity is a guess.
// INLINE: 0060eaf0 ??Z?$ObjectList@VEntity@Adept@@@@QAEAAV0@PBVEntity@Adept@@@Z
// INLINE: 00610510 ??Y?$ObjectList@VEntity@Adept@@@@QAEAAV0@PBVEntity@Adept@@@Z
// INLINE: 006104f0 ??0?$ObjectList@VEntity@Adept@@@@QAE@XZ
// INLINE: 0060e6a0 ??1?$ObjectList@VEntity@Adept@@@@QAE@XZ
// INLINE: 0060f940 ??0Iterator@?$ObjectList@VEntity@Adept@@@@QAE@AAV1@@Z
// INLINE: 0060e0d0 ??EIterator@?$ObjectList@VEntity@Adept@@@@QAEAAV01@XZ
// INSTANTIATE: template class ObjectList<Adept::Entity>;
