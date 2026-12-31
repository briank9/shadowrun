// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalVertexDeclaration.cpp - the name is ours, the exe does not give the original one away.
// Which values a corner point has. The functions are at 0x00577c10-0x00578475 in the exe.
#include "ElementalVertexDeclaration.h"
#include "DirectXBuffers.h"
#include "DirectXVertexLayout.h"
#include "ElementalElement.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ResourceCache.h"

namespace Elemental
{
NodeClassData* VertexDeclaration::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f297dc

// FUNCTION: 00577c10 ?UnregisterClass@VertexDeclaration@Elemental@@SAXXZ
void VertexDeclaration::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00577c40 ??0VertexDeclaration@Elemental@@QAE@PAVClassData@@@Z
VertexDeclaration::VertexDeclaration(ClassData* classData) : IO::Cachable(classData), m_layout(0) {}

// Creates an empty description of a corner point format.
// FUNCTION: 00577c60 ?Create@VertexDeclaration@Elemental@@SAPAXW4HandlePool@@@Z
void* VertexDeclaration::Create(HandlePool pool) { return new (pool) VertexDeclaration(s_class); }

// The layout itself is deleted later by the thread that draws.
// FUNCTION: 00577ce0 ??1VertexDeclaration@Elemental@@UAE@XZ
VertexDeclaration::~VertexDeclaration()
{
    if (m_layout)
    {
        InterlockedPushEntrySList(&DirectX::g_unusedLayouts, new (g_elementalHeapReference) DirectX::UnusedLayout(m_layout));
        m_layout = 0;
    }
}

// INLINE: 00577dc0 ??$ReadArray@UVertexElement@DirectX@@@IO@@YAPAVStream@0@PAV10@AAV?$Array@UVertexElement@DirectX@@@@@Z

// First the number of the values, then each of them.
// FUNCTION: 00577e90 ?WriteElements@Elemental@@YAPAVStream@IO@@PAV23@ABV?$Array@UVertexElement@DirectX@@@@@Z
IO::Stream* WriteElements(IO::Stream* stream, const Array<DirectX::VertexElement>& elements)
{
    int count = elements.GetSize();
    stream->WriteBytes(&count, sizeof(count));
    stream->Reserve(elements.GetNumBytes());
    for (int i = 0; i < count; ++i)
        DirectX::WriteValue(stream, elements[i]);
    return stream;
}

// FUNCTION: 00577ef0 ?RegisterClass@VertexDeclaration@Elemental@@SAXXZ
void VertexDeclaration::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::VertexDeclaration", IO::Cachable::s_class, kClassGroupElemental, 94, 0, s_versions,
                                Create);
}

// Loads the file with this number when it is not there yet. Nothing in the exe calls it.
// FUNCTION: 00578020 ?LoadCachable@Elemental@@YAXABUResourceId@@PAVErrorList@@@Z
void LoadCachable(const ResourceId& id, ErrorList* errors) { NodeReference<IO::Cachable> reference(IO::GetCachable(id, errors)); }

// Direct3D makes the layout from the values in the file. With no values there is none.
// FUNCTION: 00578090 ?Load@VertexDeclaration@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void VertexDeclaration::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(m_streamKinds, sizeof(m_streamKinds));
    DirectX::VertexLayout** layout = &m_layout;
    *layout = 0;
    DirectX::VertexFormat format;
    IO::ReadArray(stream, format.m_elements);
    if (format.m_elements.GetSize() != 0)
        DirectX::g_rasterizer->CreateVertexLayout(&format, layout);
}

// Reads the values back from Direct3D.
// FUNCTION: 00578170 ?Save@VertexDeclaration@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void VertexDeclaration::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(m_streamKinds, sizeof(m_streamKinds));
    DirectX::VertexFormat format;
    m_layout->GetFormat(&format);
    WriteElements(stream, format.m_elements);
}

// The number of bytes of one corner point. 0 without a layout.
// FUNCTION: 00578260 ?GetVertexSize@VertexDeclaration@Elemental@@QAEHXZ
int VertexDeclaration::GetVertexSize()
{
    if (m_layout == 0)
        return 0;
    return m_layout->GetVertexSize();
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 00578270 ?OnVertexDeclarationLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnVertexDeclarationLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    VertexDeclaration* object;
    if (!place.IsAtEnd())
    {
        object = (VertexDeclaration*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (VertexDeclaration*)CreateFromStream(resource, &errors, (HandlePool)4, VertexDeclaration::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
    }
    loaded = request->m_request;
    if (loaded->GetReference() && loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}
}
// INLINE: 00577cc0 ??0UnusedLayout@DirectX@@QAE@PAVVertexLayout@1@@Z
