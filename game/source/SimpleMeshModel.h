// The settings of a mesh that a game object shows.
#pragma once

#include "ComponentModel.h"

namespace sr
{
// The game registers it under the name sr::SimpleMesh::Model.
class SimpleMeshModel : public Adept::ComponentModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SimpleMeshModel(ClassData* classData);
    virtual ~SimpleMeshModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    // The settings with the given number, loaded when they are not there yet. 0 after an error.
    static SimpleMeshModel* GetShared(const ResourceId& id, ErrorList* errors);

    static Adept::ComponentModelClassData* s_class;                    // 0x01959510

protected:
    ResourceId m_meshId;                                               // +0x48
    IO::Resource* m_mesh;                                              // +0x50
    float m_unknown54;                                                 // +0x54
};
}
