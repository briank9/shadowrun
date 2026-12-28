// The settings of a mesh that is a broken piece of something. It has no settings of its own.
#pragma once

#include "SimpleMeshModel.h"

namespace sr
{
// The game registers it under the name sr::DebrisMesh::Model.
class DebrisMeshModel : public SimpleMeshModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    DebrisMeshModel(ClassData* classData);
    virtual ~DebrisMeshModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static DebrisMeshModel* GetShared(const ResourceId& id, ErrorList* errors);

    static Adept::ComponentModelClassData* s_class;                    // 0x01959508
};
}
