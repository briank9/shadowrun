// The settings of a mesh that is a fixed piece of scenery.
#pragma once

#include "SimpleMeshModel.h"

namespace sr
{
// The game registers it under the name sr::StaticMesh::Model.
class StaticMeshModel : public SimpleMeshModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    StaticMeshModel(ClassData* classData);
    virtual ~StaticMeshModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static StaticMeshModel* GetShared(const ResourceId& id, ErrorList* errors);

    static Adept::ComponentModelClassData* s_class;                    // 0x0195950c

protected:
    ResourceId m_unknown58;                                            // +0x58
    ResourceId m_unknown60;                                            // +0x60
    ResourceId m_unknown68;                                            // +0x68
};
}
