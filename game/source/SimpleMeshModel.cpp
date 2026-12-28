// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// SimpleMeshModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a mesh that a game object shows.
// The functions are at 0x007f54f0-0x007f58da in the exe.
// Not here: the empty 0x007f5510 and 0x007f55b0, which returns its argument.
#include "SimpleMeshModel.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "SrObjects.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* SimpleMeshModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4dc3c

// FUNCTION: 007f54f0 ?UnregisterClass@SimpleMeshModel@sr@@SAXXZ
void SimpleMeshModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Closes the file of the mesh.
// FUNCTION: 007f5520 ??1SimpleMeshModel@sr@@UAE@XZ
// FUNCTION: 007f5610 ??_GSimpleMeshModel@sr@@UAEPAXI@Z
SimpleMeshModel::~SimpleMeshModel() { delete m_mesh; }

// Writes what a new object of the kind SimpleMesh with these settings would read.
// FUNCTION: 007f5590 ?SaveNewEntity@SimpleMeshModel@sr@@UAEXPAVStream@IO@@@Z
void SimpleMeshModel::SaveNewEntity(IO::Stream* stream) { SimpleMesh::SaveNew(stream, this); }

// FUNCTION: 007f55c0 ??0SimpleMeshModel@sr@@QAE@PAVClassData@@@Z
SimpleMeshModel::SimpleMeshModel(ClassData* classData) : Adept::ComponentModel(classData)
{
    m_meshId = g_noResource;
    m_mesh = 0;
    m_unknown54 = 1.0f;
}

// The settings with the given number, loaded when they are not there yet. 0 after an error.
// FUNCTION: 007f5640 ?GetShared@SimpleMeshModel@sr@@SAPAV12@ABUResourceId@@PAVErrorList@@@Z
SimpleMeshModel* SimpleMeshModel::GetShared(const ResourceId& id, ErrorList* errors)
{
    Adept::ComponentModel* model = Adept::ComponentModel::GetShared(id, errors);
    return errors->HasErrors() ? 0 : (SimpleMeshModel*)model;
}

// FUNCTION: 007f5670 ?Create@SimpleMeshModel@sr@@SAPAXW4HandlePool@@@Z
void* SimpleMeshModel::Create(HandlePool pool) { return new (pool) SimpleMeshModel(s_class); }

// Reads the settings and opens the file of the mesh.
// FUNCTION: 007f56e0 ?Load@SimpleMeshModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void SimpleMeshModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::ComponentModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_meshId);
        IO::Read(stream, m_unknown54);
        if (m_meshId.m_value != 0)
            m_mesh = new IO::Resource(m_meshId, 1, 1);
    }
}

// FUNCTION: 007f57a0 ?Save@SimpleMeshModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void SimpleMeshModel::Save(IO::Stream* stream, ErrorList* errors)
{
    Adept::ComponentModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_meshId);
        IO::Write(stream, m_unknown54);
    }
}

// FUNCTION: 007f57e0 ?RegisterClass@SimpleMeshModel@sr@@SAXXZ
void SimpleMeshModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::SimpleMesh::Model", Adept::ComponentModel::s_class, kClassGroupShadowrun, 552, 0,
                                                 s_versions, Create, SimpleMesh::s_class);
}
}
