// The game world without its physics.
#pragma once

#include "AdeptCell.h"
#include "AdeptEntityManager.h"
#include "Argument.h"
#include "Entity.h"
#include "ObjectList.h"
#include "TidyObjectList.h"

namespace gaia { class AI; }
namespace Adept
{
class AIInterface;
class ComponentPlacement;

class __declspec(novtable) World : public Entity
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    World(ClassData* classData);                                       // also sets g_physicsWorld
    virtual ~World();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Also that of all objects of the AI and of the players.
    virtual bool IsReady();
    virtual void AddEntity(Entity* entity);
    virtual void RemoveEntity(Entity* entity);
    // The entity manager waits for the object as long as it is not hidden.
    virtual void UpdateWaiting(Entity* entity);
    virtual void Vf2C(int unknown);
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);
    // Every object of the AI is in this list as long as it lives. Vf3D puts it in.
    virtual void Vf3D(AIInterface* object);
    void RemoveAIObject(AIInterface* object);
    // The object is released after the next step of the AI, see ReleaseAIObjects.
    void ReleaseLater(AIInterface* object);
    // For a saved game.
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
    virtual void PrepareForLoadState();
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
    virtual void FinishLoadPlayers();
    virtual void Vf50() = 0;
    virtual void SetMainCell(Cell* cell) = 0;
    // Makes what the map data places in the world. Objects only come from the machine that runs the rules.
    virtual Node* CreatePlacedObject(const ComponentPlacement* placement, void* unknown);
    virtual Node* CreatePlacedThing(const Node* placement, void* unknown);

    // INLINE: 005936e0 ?FinishLoadState@World@Adept@@UAEXXZ
    virtual void FinishLoadState() {}
    virtual void Step(float time) = 0;
    virtual void ReleaseAIObjects() = 0;

    // Moves what is drawn of the object from its cell to one of the two cells of the world.
    void MoveToSecondCell(Entity* entity);
    void MoveToMainCell(Entity* entity);

    // Make an object from its settings at a place in the main cell. 0 when that fails. The names are ours.
    Entity* CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, Elemental::Element* element, HandlePool pool);
    Entity* CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Quaternion> rotation, HandlePool pool);
    Entity* CreateEntity(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, HandlePool pool);
    Entity* CreateEntity(const SharedWString& file, Argument<Vec3> position, Argument<Angles> angles, HandlePool pool);
    // The object gets the given place in the handle table, not the next free one. These leave out the last step, Entity::MoveTo.
    Entity* CreateEntityWithHandle(const ResourceId& model, Argument<Vec3> position, Argument<Quaternion> rotation, HandleIndex index);
    Entity* CreateEntityWithHandle(const ResourceId& model, Argument<Vec3> position, Argument<Angles> angles, HandleIndex index);
    Entity* CreateEntityWithHandle(const SharedWString& file, Argument<Vec3> position, Argument<Angles> angles, HandleIndex index);

    // Notes all objects of the AI that take part in the next step.
    void CollectAIObjects();
    ObjectList<gaia::AI>& GetStepObjects() { return m_stepObjects; }

    // INLINE: 00529c80 ?GetSecondCell@World@Adept@@QBEABV?$ObjectHandle@VCell@Adept@@@@XZ
    const ObjectHandle<Cell>& GetSecondCell() const { return m_secondCell; }
    const NodeReference<ComponentModel>& GetModel() const { return m_model; }
    // INLINE: 0074be80 ?StartAI@World@Adept@@QAEXXZ
    void StartAI() { m_isAIRunning = true; }
    void SetWorldAI(const ObjectHandle<AIInterface>& object) { m_worldAI = object; }
    // INLINE: 004f13b0 ?GetMainCell@World@Adept@@QBEABV?$ObjectHandle@VCell@Adept@@@@XZ
    const ObjectHandle<Cell>& GetMainCell() const { return m_mainCell; }

    static void SaveNew(IO::Stream* stream, const EntityModel* model);

    static EntityClassData* s_class;                                   // 0x012790c0

protected:
    // All objects of the AI, with a lock.
    struct AIObjects
    {
        TidyObjectList<AIInterface> m_objects;                         // +0x00
        CountedLock                 m_lock;                            // +0x10
    };

    friend class Cell;

    ObjectList<Entity>        m_unknown88;                             // +0x88
    ObjectHandle<Cell>        m_secondCell;                            // +0x98  the second cell that Load reads
public:
    ObjectHandle<Cell>        m_mainCell;                              // +0x9c  the objects of the level are put into this one

protected:
    ResourceId                m_unknownA0;                             // +0xa0
    ObjectList<Entity>        m_objects;                               // +0xa8
    ObjectHandle<Entity>      m_unknownB8;                             // +0xb8
    CountedLock               m_createLock;                            // +0xbc  while an object is made
    ObjectHandle<AIInterface> m_worldAI;                               // +0xd8
    AIObjects                 m_aiObjects;                             // +0xdc
    ObjectList<gaia::AI>      m_stepObjects;                           // +0x108  see CollectAIObjects
    ObjectList<gaia::AI>      m_releasedObjects;                       // +0x118
    bool                      m_isAIRunning;                           // +0x128  only the game itself has an AI
};
}
