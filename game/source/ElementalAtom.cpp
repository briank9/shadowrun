// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalAtom.cpp - the name is ours, the exe does not give the original one away.
// The base of all shapes that can be drawn. The functions are at 0x00577800-0x00577c01 in the exe.
#include "ElementalAtom.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ResourceCache.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Atom::s_class;

static const unsigned short s_versions[] = { 0, 1 };                   // 0x00f297b8

// FUNCTION: 00577800 ?UnregisterClass@Atom@Elemental@@SAXXZ
void Atom::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00577850 ?RegisterClass@Atom@Elemental@@SAXXZ
void Atom::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Atom", IO::Cachable::s_class, kClassGroupElemental, 8, 1, s_versions, 0);
}

// Runs a function of the object with one argument and returns the object, as an assignment operator or a constructor does.
// FUNCTION: 00577950 ??0Atom@Elemental@@QAE@PAVClassData@@@Z
Atom::Atom(ClassData* classData) : IO::Cachable(classData) {}

// Loads the common part of everything that can be drawn.
// FUNCTION: 00577970 ?Load@Atom@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Atom::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (key.IsFromVersion(1))
        stream->ReadBytes(&m_bounds, sizeof(m_bounds));
}

// FUNCTION: 005779d0 ?Save@Atom@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Atom::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    stream->WriteBytes(&m_bounds, sizeof(m_bounds));
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 00577a00 ?OnFileLoaded@Atom@Elemental@@SAHPAUFinishedRequest@IO@@H@Z
int Atom::OnFileLoaded(IO::FinishedRequest* request, int unknown)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    Atom* object;
    if (!place.IsAtEnd())
    {
        object = (Atom*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (Atom*)CreateFromStream(resource, &errors, (HandlePool)4, Atom::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
    }
    loaded = request->m_request;
    if (loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}
}
