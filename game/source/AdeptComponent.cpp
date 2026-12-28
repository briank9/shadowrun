// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptComponent.cpp - the name is ours, the exe does not give the original one away.
// Things that get messages and have settings. The functions are at 0x0052eb40-0x0052f014 in the exe.
// Not here: small copies of inline functions that nobody calls (0x0052eb60, 0x0052eb70).
#include "AdeptComponent.h"
#include "ComponentModel.h"
#include "DynamicStream.h"
#include "ErrorList.h"
#include "ResourceManager.h"

namespace Adept
{
ComponentClassData* Component::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f227e0

// FUNCTION: 0052eb40 ?UnregisterClass@Component@Adept@@SAXXZ
void Component::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0052eb90 ?Save@Component@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Component::Save(IO::Stream* stream, ErrorList* errors)
{
    Receiver::Save(stream, errors);
    if (!errors->HasErrors())
    {
        // The game does the same in both cases.
        if (g_resourceManager->IsLoadingSavedGame())
            IO::Write(stream, m_modelId);
        else
            IO::Write(stream, m_modelId);
    }
}

// Destroys a component of an entity: gives up the reference to its class data and runs the base class.
// FUNCTION: 0052ebd0 ??1Component@Adept@@UAE@XZ
// FUNCTION: 0052ee60 ??_GComponent@Adept@@UAEPAXI@Z
Component::~Component() {}

// ORIGINAL BUG: with a stream of the caller, the place in it is right afterwards only when the settings write nothing behind
// their own number.
// FUNCTION: 0052ec30 ?CreateFromModel@Component@Adept@@SAPAV12@PAVStream@IO@@ABUResourceId@@PAVErrorList@@W4HandlePool@@PBVClassData@@@Z
Component* Component::CreateFromModel(IO::Stream* stream, const ResourceId& model, ErrorList* errors, HandlePool pool,
                                      const ClassData* classData)
{
    IO::DynamicStream ownStream(0x100);
    if (!stream)
        stream = &ownStream;
    int start = stream->GetPosition();
    ComponentModel::GetShared(model, errors)->SaveNewEntity(stream);
    // SaveNewEntity does not know the length that stands behind the number of the class.
    int end = stream->GetPosition();
    int length = end - start - 8;
    stream->Seek(start + 4);
    IO::Write(stream, length);
    stream->Skip(8);
    Component* component = 0;
    if (stream == &ownStream)
    {
        stream->Seek(0);
        stream->ForgetBits();
        component = (Component*)CreateFromStream(stream, errors, pool, s_class);
    }
    return component;
}

// FUNCTION: 0052ed30 ?SaveNew@Component@Adept@@SAXPAVStream@IO@@PBVComponentModel@2@@Z
void Component::SaveNew(IO::Stream* stream, const ComponentModel* model)
{
    int length = 0;
    IO::Write(IO::Write(stream, model->GetComponentClass()->GetId()), length);
    IO::Write(stream, model->GetId());
}

// FUNCTION: 0052eda0 ??0Component@Adept@@QAE@PAVClassData@@@Z
Component::Component(ClassData* classData) : Receiver(classData) { m_model.Clear(); }

// Creates an object of its class: gets 40 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 0052ee90 ?Create@Component@Adept@@SAPAXW4HandlePool@@@Z
void* Component::Create(HandlePool pool) { return new (pool) Component(s_class); }

// Loads a part of an object and the settings it is made from.
// FUNCTION: 0052eec0 ?Load@Component@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Component::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Receiver::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_modelId);
        m_model = ComponentModel::GetShared(m_modelId, errors);
    }
}

// FUNCTION: 0052ef20 ?RegisterClass@Component@Adept@@SAXXZ
void Component::RegisterClass()
{
    s_class = new ComponentClassData(L"Adept::Component", Receiver::s_class, kClassGroupAdept, 49, 0, s_versions, 0, 0, Create);
}
}
