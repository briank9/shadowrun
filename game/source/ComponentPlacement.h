// Where the map data places a thing in the world.
#pragma once

#include "GameMath.h"
#include "Node.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedWString.h"

namespace Adept
{
class ComponentModel;

class ComponentPlacement : public Node
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    static void* Create(HandlePool pool);

    ComponentPlacement(ClassData* classData);
    virtual ~ComponentPlacement();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual const SharedWString* GetName();

    ComponentModel* GetModel() const { return m_model.Get(); }
    ComponentModel* GetModelByCall() const { return m_model.GetByCall(); }
    const ResourceId& GetModelId() const { return m_modelId; }
    const Vec3& GetPosition() const { return m_position; }
    void SetPosition(const Vec3& position) { m_position = position; }
    const Angles& GetAngles() const { return m_angles; }
    const int& GetTeam() const { return m_team; }
    unsigned __int64 GetNumber() const { return m_unknown40; }
    int  GetFlags() const { return m_unknown48; }
    int  GetPlaceKind() const { return m_unknown4C; }
    bool IsCharacter() const { return m_loadsModelLater; }

    static NodeClassData* s_class;                                     // 0x012793f4

private:
    NodeReference<ComponentModel> m_model;                             // +0x0c
    ResourceId                    m_modelId;                           // +0x10
    SharedWString                 m_name;                              // +0x18
    Vec3                          m_position;                          // +0x1c
    Angles                        m_angles;                            // +0x28
    int                           m_team;                              // +0x34
    int                           m_unknown38;                         // +0x38
    unsigned __int64              m_unknown40;                         // +0x40  the constructor does not set it
    int                           m_unknown48;                         // +0x48
    int                           m_unknown4C;                         // +0x4c  1 in older files
    bool                          m_loadsModelLater;                   // +0x50  the name is a guess
};
}
