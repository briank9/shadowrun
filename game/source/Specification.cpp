// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Specification.cpp - the name is ours, the exe does not give the original one away.
// The descriptions of the effects, see Specification.h. The functions are at 0x006c0d60-0x006c19bf in the exe.
// Not here: 0x006c1240, looks up a description that is loaded already (matches only with a function that writes no code),
//   and 0x006c1570, FindOrLoad (56%: the code of the reference that goes into the cache stands in place, and in another order).
#include "ErrorList.h"
#include "GameAssert.h"
#include "IoResource.h"
#include "Specification.h"
#include "Stream.h"
#include "NodeReferenceCode.h"

namespace PixelStorm
{
NodeClassData* Specification::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f3fd0c

// FUNCTION: 006c0d60 ?UnregisterClass@Specification@PixelStorm@@SAXXZ
void Specification::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// The layers are not read here, see LoadFile.
// FUNCTION: 006c0dd0 ?Load@Specification@PixelStorm@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Specification::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 006c0e00 ?Save@Specification@PixelStorm@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Specification::Save(IO::Stream* stream, ErrorList* errors) { IO::Cachable::Save(stream, errors); }

// FUNCTION: 006c0e60 ?RegisterClass@Specification@PixelStorm@@SAXXZ
void Specification::RegisterClass()
{
    s_class = new NodeClassData(L"PixelStorm::Specification", IO::Cachable::s_class, kClassGroupPixelStorm, 47, 0, s_versions, 0);
}

// FUNCTION: 006c1120 ??0Specification@PixelStorm@@QAE@PAVClassData@@@Z
Specification::Specification(ClassData* classData) : IO::Cachable(classData) {}

// FUNCTION: 006c1150 ??1Specification@PixelStorm@@UAE@XZ
// FUNCTION: 006c1210 ??_GSpecification@PixelStorm@@UAEPAXI@Z
Specification::~Specification() {}

// FUNCTION: 006c11d0 ?Create@Specification@PixelStorm@@SAPAXW4HandlePool@@@Z
void* Specification::Create(HandlePool pool) { return new (pool) Specification(s_class); }

// The errors of each layer go into a list of their own, not into the one of the caller.
// FUNCTION: 006c12b0 ?LoadFile@Specification@PixelStorm@@SAPAV12@ABUResourceId@@PAVErrorList@@@Z
Specification* Specification::LoadFile(const ResourceId& id, ErrorList*)
{
    IO::Resource resource(id, 1, 1);
    Specification* specification = new ((HandlePool)4) Specification(s_class);
    specification->m_id = resource.GetId();
    int count;
    IO::Stream* stream = &resource;
    stream->ReadBytes(&count, 4);
    specification->m_layers.Resize(count);
    for (int i = 0; i < count; i++)
    {
        ErrorList errors;
        Layer* layer = (Layer*)CreateFromStream(&resource, &errors, (HandlePool)4, Layer::s_class);
        specification->m_layers[i] = layer;
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource.GetName()))
                __debugbreak();
        }
    }
    return specification;
}

// Loads the file, but keeps no reference to it.
// FUNCTION: 006c1960 ?Preload@Specification@PixelStorm@@SAXABUResourceId@@PAVErrorList@@@Z
void Specification::Preload(const ResourceId& id, ErrorList* errors) { NodeReference<Specification> reference(FindOrLoad(id, errors)); }
}

// Copies of the exe.
// INSTANTIATE: template class NodeReference<PixelStorm::Layer>;
// INLINE: 006c0d90 ??A?$Array@V?$NodeReference@VLayer@PixelStorm@@@@@@QAEAAV?$NodeReference@VLayer@PixelStorm@@@@H@Z
// INLINE: 006c0e10 ??0?$Array@V?$NodeReference@VLayer@PixelStorm@@@@@@QAE@XZ
// INLINE: 006c0f60 ??_E?$NodeReference@VLayer@PixelStorm@@@@QAEPAXI@Z
// INLINE: 006c0fc0 ??4?$NodeReference@VLayer@PixelStorm@@@@QAEAAV0@ABV0@@Z
// INLINE: 006c0fe0 ??1?$Array@V?$NodeReference@VLayer@PixelStorm@@@@@@QAE@XZ
// INLINE: 006c1010 ?Resize@?$Array@V?$NodeReference@VLayer@PixelStorm@@@@@@QAEXH@Z
