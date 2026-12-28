// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ComponentModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a kind of component. The functions are at 0x0050c8b0-0x0050ce37 in the exe.
// Not here: small copies of inline functions that nobody calls (0x0050c8d0, 0x0050c8e0, 0x0050c910, 0x0050c920, 0x0050cc10)
// and GetShared at 0x0050cc00.
#include "ComponentModel.h"
#include "AdeptComponent.h"
#include "DynamicStream.h"
#include "ErrorList.h"
#include "GameLog.h"
#include "IoResource.h"

namespace Adept
{
ComponentModelClassData* ComponentModel::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f207a4

// FUNCTION: 0050c8b0 ?UnregisterClass@ComponentModel@Adept@@SAXXZ
void ComponentModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 0050c8f0 ?SaveNewEntity@ComponentModel@Adept@@UAEXPAVStream@IO@@@Z
void ComponentModel::SaveNewEntity(IO::Stream* stream) { Component::SaveNew(stream, this); }

// ORIGINAL BUG: the two signs %% are printed as one and the number is not, so the four values of both lines stand in the wrong
// places. The constructor has the same.
// FUNCTION: 0050c930 ??1ComponentModel@Adept@@UAE@XZ
// FUNCTION: 0050ca20 ??_GComponentModel@Adept@@UAEPAXI@Z
ComponentModel::~ComponentModel()
{
    GAME_LOG(1, "cacheclean", ("Component Model Delete %%016I64X : %08x : %08x ", m_id.m_low, m_id.m_high, this, GetHandle()));
}

// Creates empty settings of a part of an object.
// FUNCTION: 0050ca50 ??0ComponentModel@Adept@@QAE@PAVClassData@@@Z
ComponentModel::ComponentModel(ClassData* classData) : IO::Cachable(classData), m_unknown40(true)
{
    GAME_LOG(1, "cacheclean", ("Component Model Construct %%016I64X : %08x : %08x ", m_id.m_low, m_id.m_high, this, GetHandle()));
}

// Creates an object of the class Adept::Component::Model: gets 72 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 0050cb40 ?Create@ComponentModel@Adept@@SAPAXW4HandlePool@@@Z
void* ComponentModel::Create(HandlePool pool) { return new (pool) ComponentModel(s_class); }

// Writes the settings of a part of an object into its package entry.
// FUNCTION: 0050cb70 ?SaveToResource@ComponentModel@Adept@@UAEXPAVResource@IO@@PAVErrorList@@H@Z
void ComponentModel::SaveToResource(IO::Resource* resource, ErrorList* errors, int unknown)
{
    IO::DynamicStream data(0);
    SaveWithLength(&data, errors);
    if (!errors->HasErrors())
        resource->Replace(&data);
}

// FUNCTION: 0050cc20 ?RegisterClass@ComponentModel@Adept@@SAXXZ
void ComponentModel::RegisterClass()
{
    s_class = new ComponentModelClassData(L"Adept::Component::Model", IO::Cachable::s_class, kClassGroupAdept, 51, 0, s_versions,
                                          Create, Component::s_class);
}

// FUNCTION: 0050cd20 ?Load@ComponentModel@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ComponentModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
        IO::Read(stream, m_unknown40);
}

// Opens a package entry by its id and returns the text kept with it.
// FUNCTION: 0050cd70 ?GetResourceName@ComponentModel@Adept@@QAE?AVSharedString@@XZ
SharedString ComponentModel::GetResourceName()
{
    SharedString name;
    IO::Resource resource(m_id, 0, 1);
    name = resource.GetName();
    return name;
}

// FUNCTION: 0050ce00 ?Save@ComponentModel@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ComponentModel::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (!errors->HasErrors())
        IO::Write(stream, m_unknown40);
}
}
