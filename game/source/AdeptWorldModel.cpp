// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptWorldModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a world without its physics. The functions are at 0x0050bd80-0x0050c1c0 in the exe.
// Not here: 0x0050bda0, an empty function that nobody calls.
#include "AdeptWorldModel.h"
#include "AdeptWorld.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
EntityModelClassData* WorldModel::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f206a8

// FUNCTION: 0050bd80 ?UnregisterClass@WorldModel@Adept@@SAXXZ
void WorldModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 0050bdb0 ?SaveNewEntity@WorldModel@Adept@@UAEXPAVStream@IO@@@Z
void WorldModel::SaveNewEntity(IO::Stream* stream) { World::SaveNew(stream, this); }

// FUNCTION: 0050bdd0 ?Load@WorldModel@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WorldModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    int count;
    EntityModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_cell1);
        IO::Read(stream, m_cell2);
        IO::Read(stream, count);
        m_objectFiles.Resize(count);
        for (int i = 0; i < count; ++i)
            IO::Read(stream, m_objectFiles[i]);
    }
}

// FUNCTION: 0050bf20 ?Save@WorldModel@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WorldModel::Save(IO::Stream* stream, ErrorList* errors)
{
    EntityModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_cell1);
        IO::Write(stream, m_cell2);
        int count = m_objectFiles.GetSize();
        IO::Write(stream, count);
        for (int i = 0; i < count; ++i)
            IO::Write(stream, m_objectFiles[i]);
    }
}

// FUNCTION: 0050bfa0 ??1WorldModel@Adept@@UAE@XZ
// FUNCTION: 0050bfe0 ??_GWorldModel@Adept@@UAEPAXI@Z
WorldModel::~WorldModel() {}

// FUNCTION: 0050bfd0 ?Vf0E@WorldModel@Adept@@UAE_NXZ
bool WorldModel::Vf0E() { return true; }

// FUNCTION: 0050c020 ??0WorldModel@Adept@@QAE@PAVClassData@@@Z
WorldModel::WorldModel(ClassData* classData) : EntityModel(classData)
{
    m_cell1 = g_noResource;
    m_cell2 = g_noResource;
}

// Creates an object of its class: gets 120 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0050c070 ?Create@WorldModel@Adept@@SAPAVEntityModel@2@W4HandlePool@@@Z
EntityModel* WorldModel::Create(HandlePool pool) { return new (pool) WorldModel(s_class); }

// FUNCTION: 0050c0c0 ?RegisterClass@WorldModel@Adept@@SAXXZ
void WorldModel::RegisterClass()
{
    s_class = new EntityModelClassData(L"Adept::World::Model", EntityModel::s_class, kClassGroupAdept, 3, 9, s_versions, Create,
                                       World::s_class);
}
}
