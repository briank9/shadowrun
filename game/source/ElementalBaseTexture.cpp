// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalBaseTexture.cpp - the name is ours, the exe does not give the original one away.
// A texture with a small version that is always there and a full one that is loaded when it is needed. The functions are at
// 0x00545750-0x00546a52 in the exe.
#include "ElementalBaseTexture.h"
#include "DirectXBuffers.h"
#include "DirectXEffect.h"
#include "DynamicStream.h"
#include "ElementalHeap.h"
#include "ElementalRequests.h"
#include "ElementalTextures.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "ResourceCache.h"
#include "SharedString.h"

bool Stub_ReturnFalse(int unknown);                                    // 0x00531500
extern int g_unknown01279744;                                          // 0 when full versions are not to be loaded
namespace IO { SharedString GetFileName(const ResourceId& id); }       // 0x0048a2b0

namespace Elemental
{
NodeClassData* BaseTexture::s_class;
BaseTexture*   g_boundTextures[kNumTexturePlaces];
unsigned short g_textureSerial;

// The four letters of the format, the first one in the lowest byte.
enum { kFormatAti2 = 0x32495441, kFormatDxt5 = 0x35545844 };

// Versions that nobody uses any more. The thread that draws deletes them.
struct UnusedVersion
{
    UnusedVersion(BaseTexture::Version* version) : m_version(version) {}

    void*                 m_next;
    BaseTexture::Version* m_version;
};

static const unsigned short s_versions[] = { 0 };                      // 0x00f283c4

// FUNCTION: 00545750 ?UnregisterClass@BaseTexture@Elemental@@SAXXZ
void BaseTexture::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Also takes over its size, format and number of levels.
// FUNCTION: 00545780 ?SetFullVersion@BaseTexture@Elemental@@QAEXPAVVersion@12@@Z
void BaseTexture::SetFullVersion(Version* version)
{
    m_full = version;
    if (version)
    {
        m_format = version->GetFormat();
        m_width = version->GetWidth();
        m_height = version->GetHeight();
        m_depth = version->GetDepth();
        int pixelSize = version->GetPixelSize();
        m_pitch = version->GetWidth() * pixelSize;
        m_numLevels = version->GetNumLevels();
    }
}

// Takes the texture out of a place of the graphics card.
// FUNCTION: 005457f0 ?RemoveTexture@Elemental@@YAXH@Z
void RemoveTexture(int place)
{
    g_boundTextures[place] = 0;
    DirectX::g_device->SetTexture(place, 0);
}

// From here on the small version is used. Files that were asked for are forgotten.
// FUNCTION: 00545830 ?DropFullVersion@BaseTexture@Elemental@@UAEXXZ
void BaseTexture::DropFullVersion()
{
    m_requests.Clear();
    if (m_full)
    {
        delete m_full;
        m_full = 0;
    }
}

// With the switch on, the limit itself comes back.
// FUNCTION: 00545860 ?LimitTextureLevels@Elemental@@YAHH@Z
int LimitTextureLevels(int numLevels)
{
    if (g_unknown01279a6e)
        return g_maxTextureLevels;
    return g_maxTextureLevels < numLevels ? g_maxTextureLevels : numLevels;
}

// FUNCTION: 00545910 ??0BaseTexture@Elemental@@QAE@PAVClassData@@@Z
BaseTexture::BaseTexture(ClassData* classData) : IO::Cachable(classData)
{
    m_full = 0;
    m_small = 0;
    m_serial = 0;
    m_width = 0;
    m_height = 0;
    m_depth = 0;
    m_pitch = 0;
    m_numLevels = 0;
}

// The versions are deleted later by the thread that draws.
// FUNCTION: 00545950 ??1BaseTexture@Elemental@@UAE@XZ
BaseTexture::~BaseTexture()
{
    if (m_full)
        InterlockedPushEntrySList(&DirectX::g_unusedBuffers, new (g_elementalHeapReference) UnusedVersion(m_full));
    if (m_small)
        InterlockedPushEntrySList(&DirectX::g_unusedBuffers, new (g_elementalHeapReference) UnusedVersion(m_small));
}

// Runs when the file is there. The full version takes the place of the small one.
// FUNCTION: 00545a50 ?OnFullVersionLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnFullVersionLoaded(IO::FinishedRequest* request)
{
    BaseTexture* texture = (BaseTexture*)request->m_request->m_context;
    IO::Stream* stream = request->m_request->m_stream;
    if (texture->m_small)
    {
        delete texture->m_small;
        texture->m_small = 0;
    }
    texture->m_full = texture->CreateVersion();
    texture->m_full->Create(stream, texture->m_width, texture->m_height, texture->m_depth, texture->m_numLevels, 0,
                            texture->m_format, 1);
    texture->m_full->SetOwner(texture);
    for (int i = 0; i < kNumTexturePlaces; ++i)
    {
        if (g_boundTextures[i] == texture)
            g_boundTextures[i] = 0;
    }
    request->Release();
    return 0;
}

// Does nothing when the texture is in that place already.
// FUNCTION: 00545ae0 ?Bind@BaseTexture@Elemental@@UAEXH@Z
void BaseTexture::Bind(int place)
{
    if (g_boundTextures[place] != this)
    {
        g_boundTextures[place] = this;
        DirectX::g_device->SetTexture(place, GetCurrent()->m_texture);
    }
}

// Puts the best version that is loaded into a value of a shader.
// FUNCTION: 00545b20 ?BindToShader@BaseTexture@Elemental@@UAEXPAVEffect@DirectX@@PAX@Z
void BaseTexture::BindToShader(DirectX::Effect* effect, void* place)
{
    if (effect && place)
        DirectX::SetEffectTexture(effect, place, GetCurrent()->m_texture);
}

// FUNCTION: 00545c40 ?RegisterClass@BaseTexture@Elemental@@SAXXZ
void BaseTexture::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::BaseTexture", IO::Cachable::s_class, kClassGroupElemental, 17, 0, s_versions, 0);
    g_textureSerial = 0;
}

// Loads the common part. The full version is asked for at once.
// FUNCTION: 00545d40 ?Load@BaseTexture@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void BaseTexture::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_format, sizeof(m_format))
          ->ReadBytes(&m_width, sizeof(m_width))
          ->ReadBytes(&m_height, sizeof(m_height))
          ->ReadBytes(&m_depth, sizeof(m_depth))
          ->ReadBytes(&m_pitch, sizeof(m_pitch));
    stream->ReadBytes(&m_numLevels, sizeof(m_numLevels))
          ->ReadBytes(&m_unknown48, sizeof(m_unknown48))
          ->ReadBytes(&m_fullId, sizeof(m_fullId));
    LoadFullVersion(false);
}

// Behind the common values come the smallest levels, as many as fit into the first 2 KB of the file.
// FUNCTION: 00545e00 ?Save@BaseTexture@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void BaseTexture::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    int format = m_format;
    if (m_unknown68)
        format = Stub_ReturnFalse(0) ? kFormatAti2 : kFormatDxt5;
    stream->WriteBytes(&format, sizeof(format))
          ->WriteBytes(&m_width, sizeof(m_width))
          ->WriteBytes(&m_height, sizeof(m_height))
          ->WriteBytes(&m_depth, sizeof(m_depth))
          ->WriteBytes(&m_pitch, sizeof(m_pitch));
    stream->WriteBytes(&m_numLevels, sizeof(m_numLevels))
          ->WriteBytes(&m_unknown48, sizeof(m_unknown48))
          ->WriteBytes(&m_fullId, sizeof(m_fullId));

    IO::DynamicStream levels(0x1000);
    unsigned limit = 0x800 - stream->GetPosition();
    int level;
    for (level = m_numLevels - 1; level >= 0; --level)
    {
        IO::Stream* test = &levels;
        test->Seek(0);
        test->ForgetBits();
        test->WriteBytes(&level, sizeof(level));
        m_full->Write(test, m_format, m_unknown68, level, -1);
        if ((unsigned)test->GetPosition() > limit)
            break;
    }
    ++level;
    int numLevels = m_numLevels - level;
    stream->WriteBytes(&numLevels, sizeof(numLevels));
    if (level < m_numLevels)
        m_full->Write(stream, m_format, m_unknown68, level, -1);
}

// For sorting textures by the names of their files.
// FUNCTION: 00545fe0 ?CompareByName@Elemental@@YAHPAVBaseTexture@1@0@Z
int CompareByName(BaseTexture* a, BaseTexture* b)
{
    SharedString nameA = IO::GetFileName(a->GetId());
    SharedString nameB = IO::GetFileName(b->GetId());
    if (!nameA.GetText() || !nameB.GetText())
        return nameA.GetText() != nameB.GetText();
    return strcmp(nameA.GetText(), nameB.GetText()) < 0;
}

// Locked entries stay as they are, here and in the next one.
// FUNCTION: 00546260 ?ClearStandardTexture@Elemental@@YAXH@Z
void ClearStandardTexture(int number) { g_standardTextures->Set(number, 0); }

// A texture that has nothing loaded counts as none.
// FUNCTION: 00546280 ?SetStandardTexture@Elemental@@YAXPAVBaseTexture@1@H@Z
void SetStandardTexture(BaseTexture* texture, int number)
{
    if (texture == 0 || (texture->m_small == 0 && texture->m_full == 0))
        texture = 0;
    g_standardTextures->Set(number, texture);
}

// Asks for the file, unless that was done before. An urgent one is moved up (a guess).
// FUNCTION: 00546740 ?LoadFullVersion@BaseTexture@Elemental@@UAEX_N@Z
void BaseTexture::LoadFullVersion(bool isUrgent)
{
    if (m_full == 0 && m_numLevels > 0 && g_unknown01279744 != 0)
    {
        IO::RequestReference request = m_requests.GetFirst();
        if (request.m_request == 0)
        {
            request = IO::NewRequest(-100, OnFullVersionLoaded, this, 0, 0);
            IO::StartRequest(m_fullId, request);
            m_requests.Remove(&request);
        }
        if (isUrgent && request.m_request)
        {
            IO::Resource* resource = (IO::Resource*)request.m_request->m_stream;
            resource->Unknown004899c0(1);
        }
    }
}

// Puts all textures whose full version is loaded into the array, which grows when it is too short. Returns their number.
// FUNCTION: 005462c0 ?CollectLoadedTextures@Elemental@@YAHPAV?$Array@PAVBaseTexture@Elemental@@@@@Z
int CollectLoadedTextures(Array<BaseTexture*>* out)
{
    int count = 0;
    IO::ResourceCache::Iterator place(IO::g_resourceCache);
    for (; !place.IsAtEnd(); ++place)
    {
        IO::Cachable* object = place.GetReference().Get();
        if (object && object->IsA(BaseTexture::s_class) && ((BaseTexture*)object)->m_full)
        {
            if (count >= out->GetSize())
                out->Resize(count + 1);
            (*out)[count] = (BaseTexture*)object;
            ++count;
        }
    }
    return count;
}

// How much memory all textures use.
// FUNCTION: 005464c0 ?GetTextureMemory@Elemental@@YAHXZ
int GetTextureMemory()
{
    int memory = 0;
    IO::ResourceCache::Iterator place(IO::g_resourceCache);
    for (; !place.IsAtEnd(); ++place)
    {
        IO::Cachable* object = place.GetReference().Get();
        if (object && object->IsA(BaseTexture::s_class))
            memory += ((BaseTexture*)object)->GetMemory();
    }
    return memory;
}

// Tells all loaded textures to drop their full version.
// FUNCTION: 00546600 ?DropFullVersions@Elemental@@YAXXZ
void DropFullVersions()
{
    IO::ResourceCache::Iterator place(IO::g_resourceCache);
    for (; !place.IsAtEnd(); ++place)
    {
        IO::Cachable* object = place.GetReference().Get();
        if (object && object->IsA(BaseTexture::s_class))
            ((BaseTexture*)object)->DropFullVersion();
    }
}

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 00546840 ?OnTextureLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnTextureLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    BaseTexture* object;
    if (!place.IsAtEnd())
    {
        object = (BaseTexture*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (BaseTexture*)CreateFromStream(resource, &errors, (HandlePool)4, BaseTexture::s_class);
        if (errors.HasErrors())
        {
            errors.Print();
            if (Assert_Message(L"%S : failed load, check spew log", resource->GetName()))
                __debugbreak();
        }
        IO::g_resourceCache->Set(resource->GetResourceId(), object);
        ++g_textureSerial;
        object->m_serial = g_textureSerial;
    }
    loaded = request->m_request;
    if (loaded->GetReference() && loaded->GetReference()->m_value == 0)
        loaded->GetReference()->Assign(object);
    request->Release();
    return 0;
}
}
// INSTANTIATE: template class Array<Elemental::BaseTexture*>;
// INSTANTIATE: template class Array<int>;
// INLINE: 00545880 ??A?$Array@PAVBaseTexture@Elemental@@@@QAEAAPAVBaseTexture@Elemental@@H@Z
// INLINE: 00545bb0 ?Resize@?$Array@PAVBaseTexture@Elemental@@@@QAEXH@Z
