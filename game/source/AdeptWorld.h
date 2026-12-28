// The game world without its physics.
#pragma once

#include "AdeptCell.h"
#include "Entity.h"
#include "ObjectList.h"

namespace Adept
{
class AIInterface;

class World : public Entity
{
public:
    World(ClassData* classData);                                       // 0x004f3c10  also sets g_physicsWorld
    virtual ~World();                                                  // 0x004f31b0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x004f16b0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004f1b50
    // Arguments and results of these are not filled in, as in Entity.
    virtual bool IsReady();                                            // 0x004f3580
    virtual void AddEntity(Entity* entity);                            // 0x004f3450
    virtual void RemoveEntity(Entity* entity);                         // 0x004f1920
    virtual void Vf2B(int unknown);                                    // 0x004f13f0
    virtual void Vf2C(int unknown);                                    // 0x004f1be0
    virtual Cell* ApplyPlacementMarks(Cell* cell, int options);        // 0x004f18a0
    // Every object of the AI is in this list as long as it lives. Vf3D puts it in.
    virtual void Vf3D(AIInterface* object);                            // 0x004f34c0
    void RemoveAIObject(AIInterface* object);                          // 0x004f3070
    void AddUnknown118(AIInterface* object);                           // 0x004f3550  into the list at +0x118, if it is not in it
    virtual void SaveState(IO::Stream* stream, ErrorList* errors);
                                                               // 0x004f3720
    virtual void PrepareForLoadState();                                // 0x004f3920
    virtual void LoadState(IO::Stream* stream, ErrorList* errors);
                                                               // 0x004f3a40
    virtual void FinishLoadPlayers();                                  // 0x004f1410
    virtual void Vf50() = 0;
    virtual void SetMainCell(Cell* cell) = 0;
    virtual void CreatePlacedObject();                                 // 0x004f2e80
    virtual void CreatePlacedThing();                                  // 0x004f1c60

    virtual void Vf54();                                               // 0x005936e0
    virtual void Step(float time) = 0;
    virtual void Vf56() = 0;

    // INLINE: 00529c80 ?GetSecondCell@World@Adept@@QBEABV?$ObjectHandle@VCell@Adept@@@@XZ
    const ObjectHandle<Cell>& GetSecondCell() const { return m_unknown98; }
    const ObjectHandle<Cell>& GetMainCell() const { return m_mainCell; }

    static void SaveNew(IO::Stream* stream, const EntityModel* model); // 0x004f1850

    static EntityClassData* s_class;                                   // 0x012790c0

protected:
    ObjectList<Entity> m_unknown88;                                    // +0x88
    ObjectHandle<Cell> m_unknown98;                                    // +0x98  the second cell that Load reads
    ObjectHandle<Cell> m_mainCell;                                     // +0x9c  the objects of the level are put into this one

private:
    int                m_unknownA0[2];                                 // +0xa0

protected:
    ObjectList<Entity> m_objects;                                      // +0xa8

private:
    char               m_unknownB8[0x78];                              // +0xb8
};
}
