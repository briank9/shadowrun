// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// StaticMeshModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a mesh that is a fixed piece of scenery.
// The functions are at 0x007f51c0-0x007f54ea in the exe.
// Not here: the empty 0x007f51e0 and 0x007f5220, which returns its argument.
#include "StaticMeshModel.h"
#include "ErrorList.h"
#include "SrObjects.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* StaticMeshModel::s_class;

static const unsigned short s_versions[] = { 0, 1, 2, 3 };   // 0x00f4dbbc

// FUNCTION: 007f51c0 ?UnregisterClass@StaticMeshModel@sr@@SAXXZ
void StaticMeshModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f51f0 ??1StaticMeshModel@sr@@UAE@XZ
// FUNCTION: 007f52a0 ??_GStaticMeshModel@sr@@UAEPAXI@Z
StaticMeshModel::~StaticMeshModel() {}

// Writes what a new object of the kind StaticMesh with these settings would read.
// FUNCTION: 007f5200 ?SaveNewEntity@StaticMeshModel@sr@@UAEXPAVStream@IO@@@Z
void StaticMeshModel::SaveNewEntity(IO::Stream* stream) { SimpleMesh::SaveNew(stream, this); }

// FUNCTION: 007f5230 ??0StaticMeshModel@sr@@QAE@PAVClassData@@@Z
StaticMeshModel::StaticMeshModel(ClassData* classData) : SimpleMeshModel(classData)
{
    m_unknown58 = g_noResource;
    m_unknown60 = g_noResource;
    m_unknown68 = g_noResource;
}

// The settings with the given number, loaded when they are not there yet. 0 after an error.
// FUNCTION: 007f52d0 ?GetShared@StaticMeshModel@sr@@SAPAV12@ABUResourceId@@PAVErrorList@@@Z
StaticMeshModel* StaticMeshModel::GetShared(const ResourceId& id, ErrorList* errors)
{
    SimpleMeshModel* model = SimpleMeshModel::GetShared(id, errors);
    return errors->HasErrors() ? 0 : (StaticMeshModel*)model;
}

// FUNCTION: 007f5300 ?Create@StaticMeshModel@sr@@SAPAXW4HandlePool@@@Z
void* StaticMeshModel::Create(HandlePool pool) { return new (pool) StaticMeshModel(s_class); }

// FUNCTION: 007f5330 ?Load@StaticMeshModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void StaticMeshModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SimpleMeshModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_unknown58);
        IO::Read(IO::Read(stream, m_unknown60), m_unknown68);
    }
}

// FUNCTION: 007f53a0 ?Save@StaticMeshModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void StaticMeshModel::Save(IO::Stream* stream, ErrorList* errors)
{
    SimpleMeshModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown58);
        IO::Write(IO::Write(stream, m_unknown60), m_unknown68);
    }
}

// FUNCTION: 007f53f0 ?RegisterClass@StaticMeshModel@sr@@SAXXZ
void StaticMeshModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::StaticMesh::Model", SimpleMeshModel::s_class, kClassGroupShadowrun, 213, 3,
                                                 s_versions, Create, StaticMesh::s_class);
}
}
