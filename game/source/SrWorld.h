// The world of Shadowrun.
#pragma once

#include "GaiaWorld.h"
#include "HandleTable.h"
#include "SrEmitter.h"
#include "Thread.h"

namespace sr
{
class SimpleMesh;

class srWorld : public gaia::gaiaWorld
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::Entity* Create(HandlePool pool);
    static Adept::Entity* CreateAt(HandleIndex index);

    srWorld(ClassData* classData);
    virtual ~srWorld();
    // Also sets which kinds of bodies collide with each other.
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Adept::Cell* ApplyPlacementMarks(Adept::Cell* cell, int options);
    virtual void PrepareForLoadState();
    virtual Node* CreatePlacedObject(const Adept::ComponentPlacement* placement, void* unknown);
    virtual Node* CreatePlacedThing(const Node* placement, void* unknown);
    virtual void FinishLoadState();
    virtual void Vf57();
    virtual void Vf5A();
    virtual void Vf5B();

    // Adds a piece of a beam or a tracer to those that are drawn, see srSectorMap::AddSegment.
    void AddSegment(const ResourceId& effect, Adept::Entity* fromObject, int fromBone, const Vec3& from, Adept::Entity* toObject,
                    int toBone, const Vec3& to, float size);

    static Adept::EntityClassData* s_class;                            // 0x0195a124

private:
    SimpleMesh* CreateMesh(const ResourceId& model, const Vec3& position, const Quaternion& rotation, HandlePool pool);
    SimpleMesh* CreateMesh(const ResourceId& model, const Vec3& position, const Angles& angles, HandlePool pool);
    void UpdateEmitters();
    void ReleaseEmitters();

    // The places in the map where effects run again and again.
    struct EmitterList
    {
        EmitterList();
        // INLINE: 008f95b0 ??1EmitterList@srWorld@sr@@QAE@XZ
        ~EmitterList() {}

        TidyObjectList<srEmitter> m_emitters;                          // +0x00
        Generic::Lock             m_lock;                              // +0x10
    };

    EmitterList m_emitters;                                            // +0x1b8
};
}
