// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalShader.cpp - the name is ours, the exe does not give the original one away.
// A shader with its ways of drawing and the values that it wants to have, at 0x00578480-0x0057b4bf in the exe.
#include "ElementalElement.h"
#include "ElementalShader.h"
#include "DirectXBuffers.h"
#include "DirectXEffect.h"
#include "ElementalConfig.h"
#include "ElementalHeap.h"
#include "ErrorList.h"
#include "IoResource.h"
#include "ShaderDescription.h"

extern "C" unsigned long __stdcall D3DXGetShaderVersion(const void* code);

namespace Elemental
{
NodeClassData* Shader::s_class;

// Effects that nobody uses any more. The thread that draws deletes them.
struct UnusedEffect
{
    UnusedEffect(DirectX::Effect* effect) : m_effect(effect) {}

    void*            m_next;
    DirectX::Effect* m_effect;
};
extern SLIST_HEADER g_unusedEffects;                                   // 0x01279668

enum { kReplacedCoordinates = 0x2d, kShaderMix = 0x3f };               // numbers of parameters
enum { kLoadFlags = 2 };
#define PASS_FOUND ((ShaderPass*)-1)

static const unsigned short s_versions[] = { 0 };                      // 0x00f29858

// FUNCTION: 00578480 ?UnregisterClass@Shader@Elemental@@SAXXZ
void Shader::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Only the first bucket is drawn directly.
// FUNCTION: 005784b0 ?IsDrawnAtOnce@Elemental@@YA_NH@Z
bool IsDrawnAtOnce(int bucket) { return bucket == 0; }

// FUNCTION: 005784c0 ?Vf0E@Shader@Elemental@@UAEXH@Z
void Shader::Vf0E(int unknown) {}

inline unsigned char GetMajor(const unsigned& version) { return (unsigned char)((unsigned short)version >> 8); }
inline unsigned char GetMinor(const unsigned& version) { return (unsigned char)version; }

// Whether the graphics card and the settings allow all shaders of a technique.
// FUNCTION: 005786f0 ?CanUseTechnique@Elemental@@YA_NPAVEffect@DirectX@@PAX@Z
bool CanUseTechnique(DirectX::Effect* effect, void* technique)
{
    ElementalConfig* config = GetConfig();
    if (config == 0)
        return true;
    int vertexLimit = config->m_vertexShaderVersion;
    int pixelLimit = config->m_pixelShaderVersion;
    DirectX::TechniqueDescription description(effect, technique);
    for (unsigned i = 0; i < description.m_numPasses; i++)
    {
        DirectX::PassDescription pass(effect, effect->FindPass(technique, i));
        unsigned vertexVersion = (unsigned short)D3DXGetShaderVersion(pass.m_vertexShader);
        unsigned pixelVersion = (unsigned short)D3DXGetShaderVersion(pass.m_pixelShader);
        switch (vertexLimit)
        {
        case 0:                                                        // 1.1
            if (((unsigned char*)&vertexVersion)[1] > 1)
                return false;
            if (((unsigned char*)&vertexVersion)[1] == 1 && ((unsigned char*)&vertexVersion)[0] > 1)
                return false;
            break;
        case 1:                                                        // 2.0
            if (((unsigned char*)&vertexVersion)[1] > 2)
                return false;
            if (((unsigned char*)&vertexVersion)[1] == 2 && ((unsigned char*)&vertexVersion)[0] > 0)
                return false;
            break;
        case 2:                                                        // 3.0
            if (((unsigned char*)&vertexVersion)[1] > 3)
                return false;
            if (((unsigned char*)&vertexVersion)[1] == 3 && ((unsigned char*)&vertexVersion)[0] > 0)
                return false;
            break;
        }
        switch (pixelLimit)
        {
        case 4:                                                        // 3.0
        {
            unsigned char major = GetMajor(pixelVersion);
            if (major > 3)
                return false;
            if (major == 3 && GetMinor(pixelVersion) > 0)
                return false;
            break;
        }
        case 2:                                                        // 2.a and 2.b
        case 3:
        {
            unsigned char major = GetMajor(pixelVersion);
            if (major > 2)
                return false;
            if (major == 2 && GetMinor(pixelVersion) > 1)
                return false;
            break;
        }
        case 1:                                                        // 2.0
        {
            unsigned char major = GetMajor(pixelVersion);
            if (major > 2)
                return false;
            if (major == 2 && GetMinor(pixelVersion) > 0)
                return false;
            break;
        }
        case 0:                                                        // 1.1
        {
            unsigned char major = GetMajor(pixelVersion);
            if (major > 1)
                return false;
            if (major == 1 && GetMinor(pixelVersion) > 1)
                return false;
            break;
        }
        }
        // The names are like "vs_2_0".
        const char* vertexName = DirectX::g_rasterizer->GetVertexShaderVersion(false);
        const char* pixelName = DirectX::g_rasterizer->GetPixelShaderVersion(false);
        if (vertexName && (int)((unsigned char*)&vertexVersion)[1] > vertexName[3] - '0')
            return false;
        if (pixelName && (int)GetMajor(pixelVersion) > pixelName[3] - '0')
            return false;
    }
    return true;
}

// Only the number of the compiled effect is written.
// FUNCTION: 00578eb0 ?Save@Shader@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Shader::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
        stream->WriteBytes(&m_id, sizeof(m_id));
}

// Sorts the parameters that a shader needs by their numbers, for the shader as a whole and for each kind of drawing pass.
// FUNCTION: 00578f60 ?SortParameters@Shader@Elemental@@AAEXXZ
void Shader::SortParameters()
{
    for (int bucket = -1; bucket < m_shaderPasses.GetSize(); bucket++)
    {
        ParameterPlaces* places = bucket >= 0 ? &m_passParameters[bucket] : &m_parameters;
        for (int i = 1; i < places->GetCount(); i++)
        {
            ParameterPlace place = (*places)[i];
            int j = i;
            while (j > 0 && (*places)[j - 1].m_number > place.m_number)
            {
                (*places)[j] = (*places)[j - 1];
                j--;
            }
            (*places)[j] = place;
        }
    }
}

// Sorts the records of 16 bytes in a list by their first value; used for the textures of a shader.
// FUNCTION: 00579040 ?SortTextures@Shader@Elemental@@AAEXXZ
void Shader::SortTextures()
{
    for (int i = 1; i < m_textureSlots.GetCount(); ++i)
    {
        TextureSlot slot = m_textureSlots[i];
        int j = i;
        for (; j > 0 && m_textureSlots[j - 1].m_number > slot.m_number; --j)
            m_textureSlots[j] = m_textureSlots[j - 1];
        m_textureSlots[j] = slot;
    }
}

// Finds a parameter that a shader needs for one kind of drawing pass, by its number.
// FUNCTION: 005790d0 ?FindPassParameter@Shader@Elemental@@QAEPBUParameterPlace@12@HH@Z
const Shader::ParameterPlace* Shader::FindPassParameter(int bucket, int number)
{
    ParameterPlaces& places = m_passParameters[bucket];
    int low = 0;
    int high = places.GetCount() - 1;
    ParameterPlace* entries = &places[0];
    while (low <= high)
    {
        int middle = (high + low) / 2;
        int found = entries[middle].m_number;
        if (number == found)
            return &entries[middle];
        if (number < found)
            high = middle - 1;
        else
            low = middle + 1;
    }
    return 0;
}

// Looks for a parameter by halving the list, which is sorted by the numbers. Null if the shader does not have it.
// FUNCTION: 00579130 ?FindParameter@Shader@Elemental@@QAEPBUParameterPlace@12@H@Z
const Shader::ParameterPlace* Shader::FindParameter(int number)
{
    ParameterPlace* entries = &m_parameters[0];
    int low = 0;
    int high = m_parameters.GetCount() - 1;
    while (low <= high)
    {
        int middle = (low + high) / 2;
        int found = entries[middle].m_number;
        if (number == found)
            return &entries[middle];
        if (number < found)
            high = middle - 1;
        else
            low = middle + 1;
    }
    return 0;
}

// Finds a texture place of a shader by its number.
// FUNCTION: 00579180 ?FindTexture@Shader@Elemental@@QAEPBUTextureSlot@12@H@Z
const Shader::TextureSlot* Shader::FindTexture(int number)
{
    TextureSlot* entries = &m_textureSlots[0];
    int low = 0;
    int high = m_textureSlots.GetCount() - 1;
    while (low <= high)
    {
        int middle = (low + high) / 2;
        int found = entries[middle].m_number;
        if (number == found)
            return &entries[middle];
        if (number < found)
            high = middle - 1;
        else
            low = middle + 1;
    }
    return 0;
}

// Reads all parameters, textures and techniques of a loaded shader into a description.
// FUNCTION: 00579c20 ?CreateDescription@Shader@Elemental@@AAEPAVShaderDescription@2@PAVErrorList@@@Z
ShaderDescription* Shader::CreateDescription(ErrorList* errors)
{
    ShaderDescription* description = new (g_elementalHeapReference) ShaderDescription;
    description->Fill(m_effect, errors);
    return description;
}

// Notes for every way of drawing which values of the game it needs.
// FUNCTION: 00579cb0 ?CollectParameters@Shader@Elemental@@AAEXPAVShaderDescription@2@PAVErrorList@@@Z
void Shader::CollectParameters(ShaderDescription* description, ErrorList* errors)
{
    m_replacesCoordinates = false;
    m_isMix = false;
    for (int i = 0; i < description->m_parameters.GetCount(); ++i)
    {
        ShaderDescription::Parameter* parameter = description->m_parameters[i];
        int number;
        if (!parameter->m_name.IsBlank() && FindParameterNumber(parameter, &number) && IsParameterWanted(number))
        {
            ParameterPlace place;
            place.m_number = number;
            place.m_place = parameter->m_place;
            place.m_size = parameter->m_size;
            for (int bucket = 0; bucket < m_shaderPasses.GetSize(); ++bucket)
            {
                if (m_shaderPasses[bucket] && m_effect->IsParameterUsed(parameter->m_place, m_shaderPasses[bucket]->m_technique))
                {
                    m_passParameters[bucket].Add(place);
                    m_parameters.Add(place);
                    if (number == kReplacedCoordinates)
                        m_replacesCoordinates = true;
                    else if (number == kShaderMix)
                        m_isMix = true;
                }
            }
        }
    }
    SortParameters();
}

// Notes which textures a shader needs and sorts them by their numbers.
// FUNCTION: 00579fa0 ?CollectTextures@Shader@Elemental@@AAEXPAVShaderDescription@2@PAVErrorList@@@Z
void Shader::CollectTextures(ShaderDescription* description, ErrorList* errors)
{
    for (int i = 0; i < description->m_textures.GetCount(); ++i)
    {
        ShaderDescription::Texture* texture = description->m_textures[i];
        int number;
        if (FindTextureNumber(texture, &number))
        {
            TextureSlot slot;
            slot.m_number = number;
            slot.m_place = texture->m_place;
            slot.m_coordinates = texture->m_defaultCoordinates;
            slot.m_patchIndex = texture->m_patchIndex;
            m_textureSlots.Add(slot);
        }
    }
    SortTextures();
}

// Destroys a shader; the graphics object is deleted later.
// FUNCTION: 0057a2c0 ??1Shader@Elemental@@UAE@XZ
// FUNCTION: 0057a5c0 ??_GShader@Elemental@@UAEPAXI@Z
Shader::~Shader()
{
    if (m_effect != 0)
    {
        InterlockedPushEntrySList(&g_unusedEffects, new (g_elementalHeapReference) UnusedEffect(m_effect));
        m_effect = 0;
    }
}

// Creates an empty shader with a place for every kind of drawing pass.
// FUNCTION: 0057a880 ??0Shader@Elemental@@QAE@PAVClassData@@@Z
Shader::Shader(ClassData* classData) : Node(classData), m_unknown5C(0), m_unknown60(false), m_unknown61(false), m_unknown62(false)
{
    m_shaderPasses.ResizeByPointer(g_numPassKinds);
    for (int i = 0; i < g_numPassKinds; ++i)
        m_shaderPasses[i] = 0;
    m_passParameters.ResizeByPointer(g_numPassKinds);
    m_id = g_noResource;
    m_effect = 0;
}

// FUNCTION: 0057ab00 ?Create@Shader@Elemental@@SAPAXW4HandlePool@@@Z
void* Shader::Create(HandlePool pool) { return new (pool) Shader(s_class); }

// FUNCTION: 0057ac90 ?RegisterClass@Shader@Elemental@@SAXXZ
void Shader::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Shader", Node::s_class, kClassGroupElemental, 96, 0, s_versions, Create);
}

// Notes for each way of drawing the first technique that the graphics card can run.
// FUNCTION: 0057af10 ?CollectPasses@Shader@Elemental@@AAEXPAVShaderDescription@2@PAVErrorList@@@Z
void Shader::CollectPasses(ShaderDescription* description, ErrorList* errors)
{
    for (int i = 0; i < description->m_techniques.GetCount(); ++i)
    {
        ShaderDescription::Technique* technique = description->m_techniques[i];
        int bucket;
        if (!CanUseTechnique(m_effect, technique->m_place) || !FindPassNumber(technique, &bucket) || m_shaderPasses[bucket])
            continue;
        ShaderPass pass;
        pass.m_bucket = bucket;
        pass.m_isSimple = technique->m_isSimple;
        pass.m_technique = technique->m_place;
        pass.m_numSteps = technique->m_numPasses;
        for (int j = 0; j < technique->m_passes.GetCount(); ++j)
        {
            ShaderDescription::Pass* source = technique->m_passes[j];
            ShaderPass::Step step;
            step.m_target = source->m_target;
            step.m_index = j;
            step.m_drawsWholePicture = source->m_drawsWholePicture;
            step.m_hasNoPixelShader = source->m_hasNoPixelShader;
            pass.m_steps.Add(step);
        }
        int last = m_passes.GetSize();
        m_passes.Resize(last + 1);
        m_passes[last] = pass;
        m_shaderPasses[bucket] = PASS_FOUND;
    }
    // Now the places in the memory do not change any more.
    for (int i = 0; i < m_passes.GetSize(); ++i)
    {
        ShaderPass& pass = m_passes[i];
        if (m_shaderPasses[pass.m_bucket] == PASS_FOUND)
            m_shaderPasses[pass.m_bucket] = &pass;
    }
}

// Loads a compiled shader, creates it on the graphics card and notes its techniques, textures and parameters.
// FUNCTION: 0057b370 ?Load@Shader@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Shader::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_id, sizeof(m_id));
    IO::Resource resource(m_id, 1, 1);
    resource.Skip(4);
    const char* code = resource.GetCurrent();
    int size = resource.GetSize() - resource.GetPosition();
    int result = DirectX::g_rasterizer->CreateEffect(code, size, kLoadFlags, &m_effect);
    if (result < 0)
    {
        AddError(errors, L"Failed to create effect %S", resource.GetName());
    }
    else if (result == 0)
    {
        ShaderDescription* description = CreateDescription(errors);
        if (description)
        {
            CollectPasses(description, errors);
            CollectTextures(description, errors);
            CollectParameters(description, errors);
            delete description;
        }
    }
}
}

// Copies of inline functions that stand among these in the exe.
// INSTANTIATE: template class ArrayList<Elemental::ShaderPass::Step>;
// INSTANTIATE: template class ArrayList<Elemental::Shader::ParameterPlace>;
// INSTANTIATE: template class ArrayList<Elemental::Shader::TextureSlot>;
// INLINE: 005792a0 ?SetCount@?$ArrayList@UStep@ShaderPass@Elemental@@@@QAEXH@Z
// INLINE: 00579480 ?SetCount@?$ArrayList@UTextureSlot@Shader@Elemental@@@@QAEXH@Z
// INLINE: 005793a0 ?SetCount@?$ArrayList@UParameterPlace@Shader@Elemental@@@@QAEXH@Z
// INLINE: 0057a730 ?Resize@?$Array@UShaderPass@Elemental@@@@QAEXH@Z
// INLINE: 00578590 ??A?$Array@UParameterPlace@Shader@Elemental@@@@QAEAAUParameterPlace@Shader@Elemental@@H@Z
// INLINE: 00578660 ??0UnusedEffect@Elemental@@QAE@PAVEffect@DirectX@@@Z
// INLINE: 00578680 ?GetCreateFunction@NodeClassData@@QBEP6APAXW4HandlePool@@@ZXZ
// INLINE: 00578890 ??0Step@ShaderPass@Elemental@@QAE@XZ
// INLINE: 005789b0 ??A?$ArrayList@UParameterPlace@Shader@Elemental@@@@QAEAAUParameterPlace@Shader@Elemental@@H@Z
// INLINE: 00578aa0 ?ResizeByPointer@?$Array@PAUShaderPass@Elemental@@@@QAEXH@Z
// INLINE: 00578b30 ?Resize@?$Array@UParameterPlace@Shader@Elemental@@@@QAEXHH@Z
// INLINE: 00578be0 ?Resize@?$Array@UTextureSlot@Shader@Elemental@@@@QAEXHH@Z
// INLINE: 00578c90 ?Resize@?$Array@UStep@ShaderPass@Elemental@@@@QAEXHH@Z
// INLINE: 00578d60 ?SetSize@?$Array@UParameterPlace@Shader@Elemental@@@@QAEXH@Z
// INLINE: 00578dd0 ?SetSize@?$Array@UStep@ShaderPass@Elemental@@@@QAEXH@Z
// INLINE: 00579230 ??_E?$ArrayList@UParameterPlace@Shader@Elemental@@@@QAEPAXI@Z
// INLINE: 00579560 ?Assign@?$Array@UParameterPlace@Shader@Elemental@@@@QAEXPBUParameterPlace@Shader@Elemental@@H@Z
// INLINE: 00579600 ?Assign@?$Array@UStep@ShaderPass@Elemental@@@@QAEXPBUStep@ShaderPass@Elemental@@H@Z
// INLINE: 005796b0 ??0ShaderDescription@Elemental@@QAE@XZ
// INLINE: 005796e0 ??0ShaderPass@Elemental@@QAE@XZ
// INLINE: 00579700 ??1ShaderPass@Elemental@@QAE@XZ
// INLINE: 00579720 ??1?$Array@V?$ArrayList@UParameterPlace@Shader@Elemental@@@@@@QAE@XZ
// INLINE: 00579750 ??_EShaderPass@Elemental@@QAEPAXI@Z
// INLINE: 005797c0 ?Add@?$ArrayList@UParameterPlace@Shader@Elemental@@@@QAEHABUParameterPlace@Shader@Elemental@@@Z
// INLINE: 005798b0 ?Add@?$ArrayList@UTextureSlot@Shader@Elemental@@@@QAEHABUTextureSlot@Shader@Elemental@@@Z
// INLINE: 005799a0 ?Add@?$ArrayList@UStep@ShaderPass@Elemental@@@@QAEHABUStep@ShaderPass@Elemental@@@Z
// INLINE: 00579aa0 ?CopyFrom@?$Array@UParameterPlace@Shader@Elemental@@@@QAEXPBV1@@Z
// INLINE: 00579b50 ?CopyFrom@?$Array@UStep@ShaderPass@Elemental@@@@QAEXPBV1@@Z
// INLINE: 0057a100 ??1?$Array@UShaderPass@Elemental@@@@QAE@XZ
// INLINE: 0057a130 ??4?$Array@UStep@ShaderPass@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 0057a210 ??4?$Array@UParameterPlace@Shader@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 0057a410 ??4?$ArrayList@UParameterPlace@Shader@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 0057a4d0 ??4?$ArrayList@UStep@ShaderPass@Elemental@@@@QAEAAV0@ABV0@@Z
// INLINE: 0057a5f0 ?ResizeByPointer@?$Array@V?$ArrayList@UParameterPlace@Shader@Elemental@@@@@@QAEXH@Z
// INLINE: 0057a700 ??4ShaderPass@Elemental@@QAEAAU01@ABU01@@Z
// INLINE: 0057ab30 ?GrowTo@?$Array@UShaderPass@Elemental@@@@QAEXH@Z
// INLINE: 0057ad90 ?Append@?$Array@UShaderPass@Elemental@@@@QAEXABUShaderPass@Elemental@@@Z
