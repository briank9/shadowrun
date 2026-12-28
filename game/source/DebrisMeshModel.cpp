// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DebrisMeshModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a mesh that is a broken piece of something. It has no settings of its own.
// The functions are at 0x007f4f50-0x007f51ba in the exe.
// Not here: the empty 0x007f4f70 and 0x007f4fd0, which returns its argument.
#include "DebrisMeshModel.h"
#include "ErrorList.h"
#include "SrObjects.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* DebrisMeshModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4db44

// FUNCTION: 007f4f50 ?UnregisterClass@DebrisMeshModel@sr@@SAXXZ
void DebrisMeshModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 007f4f80 ??0DebrisMeshModel@sr@@QAE@PAVClassData@@@Z
DebrisMeshModel::DebrisMeshModel(ClassData* classData) : SimpleMeshModel(classData) {}

// FUNCTION: 007f4fa0 ??1DebrisMeshModel@sr@@UAE@XZ
// FUNCTION: 007f5020 ??_GDebrisMeshModel@sr@@UAEPAXI@Z
DebrisMeshModel::~DebrisMeshModel() {}

// Writes what a new object of the kind DebrisMesh with these settings would read.
// FUNCTION: 007f4fb0 ?SaveNewEntity@DebrisMeshModel@sr@@UAEXPAVStream@IO@@@Z
void DebrisMeshModel::SaveNewEntity(IO::Stream* stream) { SimpleMesh::SaveNew(stream, this); }

// FUNCTION: 007f4fe0 ?Create@DebrisMeshModel@sr@@SAPAXW4HandlePool@@@Z
void* DebrisMeshModel::Create(HandlePool pool) { return new (pool) DebrisMeshModel(s_class); }

// FUNCTION: 007f5050 ?Load@DebrisMeshModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DebrisMeshModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    SimpleMeshModel::Load(stream, ClassKey(key, s_class), errors);
}

// The settings with the given number, loaded when they are not there yet. 0 after an error.
// FUNCTION: 007f5090 ?GetShared@DebrisMeshModel@sr@@SAPAV12@ABUResourceId@@PAVErrorList@@@Z
DebrisMeshModel* DebrisMeshModel::GetShared(const ResourceId& id, ErrorList* errors)
{
    SimpleMeshModel* model = SimpleMeshModel::GetShared(id, errors);
    return errors->HasErrors() ? 0 : (DebrisMeshModel*)model;
}

// FUNCTION: 007f50c0 ?RegisterClass@DebrisMeshModel@sr@@SAXXZ
void DebrisMeshModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::DebrisMesh::Model", SimpleMeshModel::s_class, kClassGroupShadowrun, 555, 0,
                                                 s_versions, Create, DebrisMesh::s_class);
}
}
