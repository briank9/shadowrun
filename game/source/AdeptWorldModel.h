// The settings of a kind of game object, and those of a world.
#pragma once

#include "Array.h"
#include "ComponentModel.h"

namespace Adept
{
class FilterSet;

// The game registers it under the name Adept::Entity::Model.
class EntityModel : public ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static EntityModel* Create(HandlePool pool);

    EntityModel(ClassData* classData);
    virtual ~EntityModel();                                            // 0x0050c450, not in EntityModel.cpp yet
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown);
    virtual void SaveNewEntity(IO::Stream* stream);

    // The file with what is drawn.
    const ResourceId& GetElementId() const { return m_unknown48; }
    const int& GetStartState() const { return m_unknown50; }
    const int& GetFlags() const { return m_unknown54; }
    // Yes or no settings, see Entity::m_settings.
    unsigned GetSettings() const { return m_unknown58; }

    static EntityModelClassData* s_class;                              // 0x01279294

protected:
    void AddSettings(int settings)
    {
        int& all = m_unknown58;
        all |= settings;
    }

private:
    ResourceId              m_unknown48;                               // +0x48
    int                     m_unknown50;                               // +0x50
    int                     m_unknown54;                               // +0x54
    int                     m_unknown58;                               // +0x58
    ObjectHandle<FilterSet> m_filters;                                 // +0x5c
};

// The game registers it under the name Adept::World::Model.
class WorldModel : public EntityModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static EntityModel* Create(HandlePool pool);

    WorldModel(ClassData* classData);
    virtual ~WorldModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual bool Vf0E();
    virtual void SaveNewEntity(IO::Stream* stream);

    const ResourceId& GetCell1() const { return m_cell1; }
    const ResourceId& GetCell2() const { return m_cell2; }
    // The files with the objects of the level.
    // INLINE: 007cd8d0 ?GetObjectFiles@WorldModel@Adept@@QBEABV?$Array@UResourceId@@@@XZ
    const Array<ResourceId>& GetObjectFiles() const { return m_objectFiles; }

    static EntityModelClassData* s_class;                              // 0x01279290

private:
    Array<ResourceId> m_objectFiles;                                   // +0x60
    ResourceId        m_cell1;                                         // +0x68  the two cells
    ResourceId        m_cell2;                                         // +0x70
};
}
