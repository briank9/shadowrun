// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalShaderBall.cpp - the name is ours, the exe does not give the original one away.
// The class ShaderBall: what a surface looks like. The functions are at 0x0055dfc0-0x0055fea5 in the exe.
#include "ElementalRasterizer.h"
#include "ElementalStyle.h"
#include "ArrayStream.h"
#include "ElementalShader.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "GameAssert.h"
#include "Requests.h"
#include "ResourceCache.h"
#include "Stream.h"
#include "TextureRequests.h"

// Copies of small functions and of the array of the textures.
// INLINE: 0055e010 ??A?$Array@UShaderTexture@Elemental@@@@QAEAAUShaderTexture@Elemental@@H@Z
// INLINE: 0055e240 ?_Isnil@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@KAAADPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@@Z
// INLINE: 0055e410 ??_E?$NodeReference@VBaseTexture@Elemental@@@@QAEPAXI@Z
// INLINE: 0055e470 ??$ReadArray@H@IO@@YAPAVStream@0@PAV10@AAV?$Array@H@@@Z
// INLINE: 0055e530 ??$WriteArray@H@IO@@YAPAVStream@0@PAV10@ABV?$Array@H@@@Z
// INLINE: 0055e940 ?_Lbound@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@IBEPAU_Node@?$_Tree_nod@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@2@ABH@Z
// INLINE: 0055ea60 ?Resize@?$Array@V?$NodeReference@VBaseTexture@Elemental@@@@@@QAEXH@Z
// INLINE: 0055ea00 ??_EShaderTexture@Elemental@@QAEPAXI@Z
// INLINE: 0055f1c0 ??1?$Array@UShaderTexture@Elemental@@@@QAE@XZ
// INLINE: 0055f350 ?find@?$_Tree@V?$_Tmap_traits@HV?$ObjectHandle@VMode@Elemental@@@@U?$less@H@std@@V?$HeapAllocator@U?$pair@$$CBHV?$ObjectHandle@VMode@Elemental@@@@@std@@@@$0A@@std@@@std@@QAE?AViterator@12@ABH@Z
// INSTANTIATE: template void Array<Elemental::ShaderTexture>::Resize(int);
// INSTANTIATE: template class NodeReference<Elemental::Style>;

namespace IO
{
static inline void WriteCopy(Stream* stream, int value) { stream->WriteBytes(&value, sizeof(value)); }
}

namespace Elemental
{
enum
{
    kPatchCoordinatesNumber = 0x2d,                                    // of the values: which texture coordinates the patches take
    kTextureScaleNumber = 0x2e                                         // ShaderBall::m_textureScale; it stands in the file with the values
};

NodeClassData* ShaderBall::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f28648

int OnStyleLoaded(IO::FinishedRequest* request);                       // 0x00564600

// FUNCTION: 0055dfc0 ?UnregisterClass@ShaderBall@Elemental@@SAXXZ
void ShaderBall::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Hands all vectors of the material with their numbers to the group.
// FUNCTION: 0055e280 ?AddValues@ShaderBall@Elemental@@QAE_NPAVSnapshot@2@PAVParameterScope@2@@Z
bool ShaderBall::AddValues(Snapshot* snapshot, ParameterScope* scope)
{
    int count = m_numbers.GetSize();
    for (int i = 0; i < count; ++i)
        scope->AddVector4(snapshot, (unsigned short)m_numbers[i], m_values[i]);
    return true;
}

// Looks for the texture for a value of the shader. 0: there is none, or it is not loaded.
// FUNCTION: 0055e630 ?FindTexture@ShaderBall@Elemental@@QAEPAVBaseTexture@2@H@Z
BaseTexture* ShaderBall::FindTexture(int number)
{
    for (int i = 0; i < m_textures.GetSize(); ++i)
        if (m_textures[i].m_parameter == number)
            return m_textures[i].m_texture.Get();
    return 0;
}

// FUNCTION: 0055e6b0 ?SetTextures@ShaderBall@Elemental@@QAE_NPAVSnapshot@2@@Z
bool ShaderBall::SetTextures(Snapshot* snapshot)
{
    for (int i = 0; i < m_textures.GetSize(); ++i)
    {
        ShaderTexture* texture = &m_textures[i];
        BaseTexture* object = texture->m_texture.Get();
        if (snapshot)
            snapshot->SetTexture(object, texture->m_parameter);
        else
            SetStandardTexture(object, texture->m_parameter);
    }
    return true;
}

// Only calls SetTextures; the group is not used.
// FUNCTION: 0055e760 ?AddTextures@ShaderBall@Elemental@@QAE_NPAVSnapshot@2@PAVParameterScope@2@@Z
bool ShaderBall::AddTextures(Snapshot* snapshot, ParameterScope*) { return SetTextures(snapshot); }

// Hands over all vectors, and the coordinates of the patches when they are known and wanted.
// FUNCTION: 0055e770 ?AddAllValues@ShaderBall@Elemental@@QAE_NPAVSnapshot@2@PAVParameterScope@2@_N@Z
bool ShaderBall::AddAllValues(Snapshot* snapshot, ParameterScope* scope, bool withCoordinates)
{
    AddValues(snapshot, scope);
    if (withCoordinates && !m_unknown84 && m_hasPatchCoordinates)
        scope->AddInts(snapshot, kPatchCoordinatesNumber, m_patchCoordinates, 4);
    return true;
}

static inline bool IsPatch(int index)
{
    if (index < 0)
        return false;
    if (index >= 4)
        return false;
    return true;
}

// The coordinates of the patches are collected once, from the first shader that has some.
// FUNCTION: 0055e7c0 ?Vf0E@ShaderBall@Elemental@@UAE_NPAVSnapshot@2@PAVDrawCommand@2@@Z
bool ShaderBall::Vf0E(Snapshot* snapshot, DrawCommand* command)
{
    Shader* shader = command->m_shader;
    if (shader->m_replacesCoordinates && !m_hasPatchCoordinates && (command->m_kind == 0 || command->m_kind == 14))
    {
        m_hasPatchCoordinates = true;
        memset(m_patchCoordinates, 0, sizeof(m_patchCoordinates));
        for (int i = 0; i < shader->m_textureSlots.GetCount(); ++i)
        {
            const Shader::TextureSlot* slot = &shader->m_textureSlots[i];
            int patch = slot->m_patchIndex;
            if (IsPatch(patch))
            {
                int coordinates = slot->m_coordinates;
                for (int j = 0; j < m_textures.GetSize(); ++j)
                {
                    if (m_textures[j].m_parameter == slot->m_number)
                    {
                        if (m_textures[j].m_unknown10 != -1)
                            coordinates = m_textures[j].m_unknown10;
                        break;
                    }
                }
                m_patchCoordinates[patch] = coordinates;
            }
        }
    }
    int count = m_numbers.GetSize();
    for (int i = 0; i < count; ++i)
        command->AddVector4(snapshot, (unsigned short)m_numbers[i], m_values[i]);
    if (!m_unknown84 && m_hasPatchCoordinates)
        command->AddInts(snapshot, kPatchCoordinatesNumber, m_patchCoordinates, 4);
    return true;
}

// Loads the style at once when it is not there.
// FUNCTION: 0055e970 ?LoadStyle@ShaderBall@Elemental@@QAE_NPAVErrorList@@@Z
bool ShaderBall::LoadStyle(ErrorList* errors)
{
    if (!m_style.Get())
    {
        m_style = (Style*)IO::GetCachable(m_styleId, errors);
        return !errors->HasErrors();
    }
    return true;
}

// FUNCTION: 0055ebe0 ?Save@ShaderBall@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void ShaderBall::Save(IO::Stream* stream, ErrorList* errors)
{
    IO::Cachable::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_styleId);
    IO::WriteCopy(stream, m_textures.GetSize());
    for (int i = 0; i < m_textures.GetSize(); ++i)
        IO::WriteValue(IO::WriteValue(IO::WriteValue(stream, m_textures[i].m_id), m_textures[i].m_parameter), m_textures[i].m_unknown10);
    IO::WriteArray(stream, m_numbers);
    IO::WriteArray(stream, m_values);
    IO::WriteValue(stream, m_unknown80);
    IO::WriteValue(stream, m_unknown84);
}

// Textures that are not loaded are left out, but they count for the result.
// FUNCTION: 0055ecc0 ?CollectTextures@ShaderBall@Elemental@@UAEHPAUTextureList@2@@Z
int ShaderBall::CollectTextures(TextureList* textures)
{
    int place = textures->GetSize();
    textures->Resize(m_textures.GetSize() + place);
    for (int i = 0; i < m_textures.GetSize(); ++i)
    {
        BaseTexture* texture = m_textures[i].m_texture.Get();
        if (!texture)
            textures->ResizeByObject<NodeReference<BaseTexture> >(textures->GetSize() - 1);
        else
            (*textures)[place++].Assign(texture);
    }
    return m_textures.GetSize();
}

// Loads the textures that are missing at once and asks for the full version of those that have only the small one.
// FUNCTION: 0055eff0 ?LoadTextures@ShaderBall@Elemental@@QAE_NXZ
bool ShaderBall::LoadTextures()
{
    for (int i = 0; i < m_textures.GetSize(); ++i)
    {
        ShaderTexture* entry = &m_textures[i];
        BaseTexture* texture = entry->m_texture.Get();
        if (!texture)
        {
            if (entry->m_id.m_value == 0)
                continue;
            {
                ErrorList errors;
                entry->m_texture = (BaseTexture*)IO::GetCachable(entry->m_id, &errors);
                texture = entry->m_texture.Get();
            }
            if (!texture)
                continue;
        }
        if (!texture->m_full)
            texture->LoadFullVersion(false);
    }
    return true;
}

// The style and the textures may come later, the callbacks put them in.
// FUNCTION: 0055f3c0 ?Load@ShaderBall@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ShaderBall::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    IO::Cachable::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_styleId);
    IO::LoadShared(m_styleId, 0, this, &m_style, OnStyleLoaded, &m_requests);
    int count;
    IO::ReadValue(stream, count);
    m_textures.ResizeBySteps(count);
    for (int i = 0; i < count; ++i)
    {
        IO::ReadValue(IO::ReadValue(stream, m_textures[i].m_id), m_textures[i].m_parameter);
        IO::ReadValue(stream, m_textures[i].m_unknown10);
        m_textures[i].m_texture.Clear();
        if (m_textures[i].m_id.m_value != 0)
            IO::LoadShared(m_textures[i].m_id, 0, this, &m_textures[i].m_texture, OnTextureLoaded, &m_requests);
    }
    IO::ReadArray(stream, m_numbers);
    IO::ReadArray(stream, m_values);
    IO::ReadValue(stream, m_unknown80);
    IO::ReadValue(stream, m_unknown84);
    m_textureScale = 0.0f;
    for (int i = 0; i < m_numbers.GetSize(); ++i)
    {
        if (m_numbers[i] == kTextureScaleNumber)
        {
            m_textureScale = m_values[i].x;
            for (int j = i + 1; j < m_numbers.GetSize(); ++j)
            {
                m_numbers[j - 1] = m_numbers[j];
                m_values[j - 1] = m_values[j];
            }
            m_numbers.Resize(m_numbers.GetSize() - 1);
            m_values.Resize(m_values.GetSize() - 1);
            --i;
        }
    }
}

// FUNCTION: 0055f910 ??0ShaderBall@Elemental@@QAE@PAVClassData@@@Z
ShaderBall::ShaderBall(ClassData* classData) : IO::Cachable(classData)
{
    m_unknown84 = false;
    m_hasPatchCoordinates = false;
    m_unknown80 = 0x7fffffff;
}

// FUNCTION: 0055f960 ??1ShaderBall@Elemental@@UAE@XZ
ShaderBall::~ShaderBall() {}

// FUNCTION: 0055fa20 ?Create@ShaderBall@Elemental@@SAPAXW4HandlePool@@@Z
void* ShaderBall::Create(HandlePool pool) { return new (pool) ShaderBall(s_class); }

// FUNCTION: 0055fa90 ?RegisterClass@ShaderBall@Elemental@@SAXXZ
void ShaderBall::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::ShaderBall", IO::Cachable::s_class, kClassGroupElemental, 76, 3, s_versions, Create);
}

// FUNCTION: 0055fbc0 ?GetMode@Style@Elemental@@QAEPAVMode@2@H@Z
Mode* Style::GetMode(int number) { return m_modes.Find(number); }

// FUNCTION: 0055fbf0 ?GetMode@ShaderBall@Elemental@@QAEPAVMode@2@H@Z
Mode* ShaderBall::GetMode(int number)
{
    Style* style = m_style.Get();
    if (style)
        return style->GetMode(number);
    return 0;
}

// Takes the kind from the group, or from the store when there is no group.
// FUNCTION: 0055fc70 ?ChooseMode@ShaderBall@Elemental@@QAEPAVMode@2@PAVSnapshot@2@PAVParameterScope@2@@Z
Mode* ShaderBall::ChooseMode(Snapshot* snapshot, ParameterScope* scope) { return GetMode(scope ? scope->m_kind : snapshot->m_unknown1F4); }

// Runs when the file is there. The object goes into the cache, and into the reference that waits for it.
// FUNCTION: 0055fca0 ?OnShaderBallLoaded@Elemental@@YAHPAUFinishedRequest@IO@@@Z
int OnShaderBallLoaded(IO::FinishedRequest* request)
{
    IO::LoadRequest* loaded = request->m_request;
    IO::Resource* resource = (IO::Resource*)loaded->m_stream;
    const ResourceId& id = resource->GetResourceId();
    IO::ResourceCache::Iterator place(IO::g_resourceCache, id);
    ShaderBall* object;
    if (!place.IsAtEnd())
    {
        object = (ShaderBall*)place.GetReference().Get();
    }
    else
    {
        ErrorList errors;
        object = (ShaderBall*)CreateFromStream(resource, &errors, (HandlePool)4, ShaderBall::s_class);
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
