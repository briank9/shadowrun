// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShaderDescription.cpp - the name is ours, the exe does not give the original one away.
// Reads what stands in an effect file, at 0x0057fc70-0x00581e04 in the exe.
#include "ShaderDescription.h"
#include <wchar.h>
#include "DirectXEffect.h"
#include "GameAssert.h"
#include "SharedString.h"

extern int g_numRenderTargets;                                         // 0x01101274  as a target: none

namespace Elemental
{
// Leaves the number alone when there is no such picture.
bool FindTargetNumber(const SharedWString& name, int* number);         // 0x0071c360

// The next five read a note (annotation) of the effect file. false when there is none, or one of another type.
// FUNCTION: 0057fc70 ?ReadPassNote@Elemental@@YA_NPAVEffect@DirectX@@PAXPBDPA_N@Z
bool ReadPassNote(DirectX::Effect* effect, void* pass, const char* name, bool* value)
{
    DirectX::PassDescription description(effect, pass);
    if (description.m_numAnnotations > 0)
    {
        void* place = effect->FindAnnotation(pass, name);
        return place && effect->ReadBool(place, value);
    }
    return false;
}

// FUNCTION: 0057fcf0 ?IsParameterWanted@Elemental@@YA_NH@Z
bool IsParameterWanted(int number) { return true; }

// Reads the value of an annotation of an effect part by name; returns false when there is none or it cannot be read.
// FUNCTION: 0057fd10 ?ReadNote@Elemental@@YA_NPAVEffect@DirectX@@PBUParameterDescription@3@PAXPBDPA_N@Z
bool ReadNote(DirectX::Effect* effect, const DirectX::ParameterDescription* parameter, void* parameterPlace, const char* name, int* value)
{
    if (parameter->m_numAnnotations > 0)
    {
        void* place = effect->FindAnnotation(parameterPlace, name);
        return place && effect->ReadInt(place, value);
    }
    return false;
}

// Reads the value of an annotation of an effect part by name; returns false when there is none or it cannot be read.
// FUNCTION: 0057fd60 ?ReadNote@Elemental@@YA_NPAVEffect@DirectX@@PBUParameterDescription@3@PAXPBDPA_N@Z
bool ReadNote(DirectX::Effect* effect, const DirectX::ParameterDescription* parameter, void* parameterPlace, const char* name, bool* value)
{
    if (parameter->m_numAnnotations > 0)
    {
        void* place = effect->FindAnnotation(parameterPlace, name);
        return place && effect->ReadBool(place, value);
    }
    return false;
}

// Reads the text of an annotation of a shader value by name; returns false when there is none or it cannot be read.
// FUNCTION: 0057fdb0 ?ReadNote@Elemental@@YA_NPAVEffect@DirectX@@PBUParameterDescription@3@PAXPBDPA_N@Z
bool ReadNote(DirectX::Effect* effect, const DirectX::ParameterDescription* parameter, void* parameterPlace, const char* name,
              SharedWString* value)
{
    if (parameter->m_numAnnotations > 0)
    {
        void* place = effect->FindAnnotation(parameterPlace, name);
        return place && effect->ReadText(place, value);
    }
    return false;
}

// Reads the value of an annotation of a technique of an effect by name; returns false when there is none or it cannot be read.
// FUNCTION: 0057fe00 ?ReadTechniqueNote@Elemental@@YA_NPAVEffect@DirectX@@PAXPBDPA_N@Z
bool ReadTechniqueNote(DirectX::Effect* effect, void* technique, const char* name, bool* value)
{
    DirectX::TechniqueDescription description(effect, technique);
    if (description.m_numAnnotations > 0)
    {
        void* place = effect->FindAnnotation(technique, name);
        return place && effect->ReadBool(place, value);
    }
    return false;
}

// How many techniques need this value.
// FUNCTION: 005803f0 ?CountUsers@ShaderDescription@Elemental@@AAEHPAVEffect@DirectX@@ABQAX@Z
int ShaderDescription::CountUsers(DirectX::Effect* effect, void* const& place)
{
    int numUsers = 0;
    for (int i = 0; i < m_techniques.GetCount(); ++i)
    {
        if (effect->IsParameterUsed(place, m_techniques[i]->m_place))
            ++numUsers;
    }
    return numUsers;
}

// The kind of value that is called like the sampler. Not here yet: one place on the stack is used in another way.
void* FindTextureParameter(DirectX::Effect* effect, const SharedWString& name);   // 0x00580480

// Destroys the description of a shader technique with all of its passes.
// FUNCTION: 00580ca0 ??1Technique@ShaderDescription@Elemental@@QAE@XZ
ShaderDescription::Technique::~Technique()
{
    for (int i = 0; i < m_passes.GetCount(); i++)
        delete m_passes[i];
    m_passes.SetCount(0);
}

// Notes one pass of a shader technique: its name and whether it draws a full screen rectangle or needs no pixel shader.
// FUNCTION: 00580e50 ?AddPass@Technique@ShaderDescription@Elemental@@QAEXPAVEffect@DirectX@@PAX@Z
void ShaderDescription::Technique::AddPass(DirectX::Effect* effect, void* place)
{
    Pass* pass = new (g_elementalHeapReference) Pass;
    DirectX::PassDescription description(effect, place);
    pass->m_place = place;
    {
        SharedString name(description.GetName());
        pass->m_name = FromUtf8(name);
    }
    pass->m_name.ToLower();
    pass->m_target = g_numRenderTargets;
    FindTargetNumber(pass->m_name, &pass->m_target);
    pass->m_drawsWholePicture = false;
    ReadPassNote(effect, pass->m_place, "useScreenQuad", &pass->m_drawsWholePicture);
    pass->m_hasNoPixelShader = false;
    ReadPassNote(effect, pass->m_place, "disablePixelShader", &pass->m_hasNoPixelShader);
    m_passes.Add(pass);
}

// The notes stand at the texture that is called like the sampler, without what comes after "__".
// FUNCTION: 005810e0 ?AddTexture@ShaderDescription@Elemental@@AAEXPAVEffect@DirectX@@PAX@Z
void ShaderDescription::AddTexture(DirectX::Effect* effect, void* place)
{
    int numUsers = CountUsers(effect, place);
    if (!numUsers)
        return;
    void* sampler = place;
    DirectX::ParameterDescription description(effect, sampler);
    Texture* texture = new (g_elementalHeapReference) Texture;
    texture->m_place = sampler;
    {
        SharedString name(description.GetSemantic());
        texture->m_name = FromUtf8(name);
    }
    texture->m_name.ToLower();
    wchar_t* end = wcsstr(texture->m_name.GetBuffer(), L"__");
    if (end)
        *end = 0;
    texture->m_defaultCoordinates = 0;
    texture->m_patchIndex = -1;
    texture->m_stackMask = 15;
    texture->m_numUsers = numUsers;
    texture->m_texture = FindTextureParameter(effect, texture->m_name);
    if (texture->m_texture)
    {
        DirectX::ParameterDescription notes(effect, texture->m_texture);
        ReadNote(effect, &notes, texture->m_texture, "description", &texture->m_description);
        ReadNote(effect, &notes, texture->m_texture, "baseFileName", &texture->m_baseFileName);
        ReadNote(effect, &notes, texture->m_texture, "defaultFile", &texture->m_defaultFile);
        ReadNote(effect, &notes, texture->m_texture, "stackDefinition", &texture->m_stackDefinition);
        ReadNote(effect, &notes, texture->m_texture, "stackMask", &texture->m_stackMask);
        ReadNote(effect, &notes, texture->m_texture, "defaultUV", &texture->m_defaultCoordinates);
        ReadNote(effect, &notes, texture->m_texture, "UVPatchingIndex", &texture->m_patchIndex);
        ReadNote(effect, &notes, texture->m_texture, "formatHint", &texture->m_formatHint);
    }
    m_textures.Add(texture);
}

// FUNCTION: 00581490 ??1ShaderDescription@Elemental@@QAE@XZ
ShaderDescription::~ShaderDescription()
{
    for (int i = 0; i < m_parameters.GetCount(); ++i)
        delete m_parameters[i];
    m_parameters.SetCount(0);

    for (int i = 0; i < m_textures.GetCount(); ++i)
        delete m_textures[i];
    m_textures.SetCount(0);

    for (int i = 0; i < m_techniques.GetCount(); ++i)
        delete m_techniques[i];
    m_techniques.SetCount(0);
}

// Only what a technique needs. The numbers of the types are those of Direct3D.
// FUNCTION: 00581820 ?AddParameter@ShaderDescription@Elemental@@AAEXPAVEffect@DirectX@@PAX@Z
void ShaderDescription::AddParameter(DirectX::Effect* effect, void* place)
{
    int numUsers = CountUsers(effect, place);
    if (numUsers == 0)
        return;
    DirectX::ParameterDescription description(effect, place);
    switch (description.m_class)
    {
    case DirectX::ParameterDescription::kObject:
        if (description.m_type == 5 || description.m_type == 6 || description.m_type == 7 || description.m_type == 8
            || description.m_type == 9)
            AddTexture(effect, place);
        break;
    case 0:
    case 1:
    case 2:
    case 3:
    case 5:
    {
        Parameter* parameter = new (g_elementalHeapReference) Parameter;
        parameter->m_place = place;
        {
            SharedString name(description.GetSemantic());
            parameter->m_name = FromUtf8(name);
        }
        parameter->m_name.ToLower();
        parameter->m_size = description.m_numEntries;
        if (description.m_class == 1 && (description.m_type == 2 || description.m_type == 1))
            parameter->m_size = description.m_numColumns * description.m_numEntries;
        parameter->m_numUsers = numUsers;
        DirectX::ParameterDescription notes(effect, parameter->m_place);
        ReadNote(effect, &notes, parameter->m_place, "description", &parameter->m_description);
        ReadNote(effect, &notes, parameter->m_place, "defaultValue", &parameter->m_defaultValue);
        m_parameters.Add(parameter);
        break;
    }
    default:
        if (Assert_BadValue(L"Unmappable parameter type") != 0)
            __debugbreak();
    }
}

// Notes one technique of a shader with its passes and whether it is marked "burn".
// FUNCTION: 00581b00 ?AddTechnique@ShaderDescription@Elemental@@AAEXPAVEffect@DirectX@@PAX@Z
void ShaderDescription::AddTechnique(DirectX::Effect* effect, void* place)
{
    Technique* technique = new (g_elementalHeapReference) Technique;
    DirectX::TechniqueDescription description(effect, place);
    technique->m_place = place;
    {
        SharedString name(description.GetName());
        technique->m_name = FromUtf8(name);
    }
    technique->m_name.ToLower();
    technique->m_isSimple = false;
    technique->m_numPasses = description.m_numPasses;
    ReadTechniqueNote(effect, technique->m_place, "burn", &technique->m_isSimple);
    for (unsigned i = 0; i < description.m_numPasses; i++)
        technique->AddPass(effect, effect->FindPass(place, i));
    m_techniques.Add(technique);
}

// The techniques come first, because the values are only noted when a technique needs them.
// FUNCTION: 00581da0 ?Fill@ShaderDescription@Elemental@@QAEXPAVEffect@DirectX@@PAX@Z
void ShaderDescription::Fill(DirectX::Effect* effect, void* unknown)
{
    DirectX::EffectDescription description(effect);
    for (unsigned i = 0; i < description.m_numTechniques; ++i)
        AddTechnique(effect, effect->FindTechnique(i));
    for (unsigned i = 0; i < description.m_numParameters; ++i)
        AddParameter(effect, effect->FindParameter(i));
}
}

// Copies of inline functions that stand among these in the exe.
// INLINE: 00580170 ??1Parameter@ShaderDescription@Elemental@@QAE@XZ
// INLINE: 005801f0 ??1Texture@ShaderDescription@Elemental@@QAE@XZ
// INLINE: 00580330 ??_GPass@ShaderDescription@Elemental@@QAEPAXI@Z
// INLINE: 00580450 ??0Parameter@ShaderDescription@Elemental@@QAE@XZ
// INLINE: 00580460 ??0Texture@ShaderDescription@Elemental@@QAE@XZ
// INLINE: 00581470 ??0Technique@ShaderDescription@Elemental@@QAE@XZ
// INSTANTIATE: template class ArrayList<Elemental::ShaderDescription::Parameter*>;
// INSTANTIATE: template class ArrayList<Elemental::ShaderDescription::Texture*>;
// INSTANTIATE: template class ArrayList<Elemental::ShaderDescription::Pass*>;
// INSTANTIATE: template class ArrayList<Elemental::ShaderDescription::Technique*>;
// Which copy belongs to which type cannot be seen in the code. The types here follow the order in our object file and are a guess.
// INLINE: 0057fef0 ?Resize@?$Array@PAUPass@ShaderDescription@Elemental@@@@QAEXHH@Z
// INLINE: 0057ff90 ?Resize@?$Array@PAUParameter@ShaderDescription@Elemental@@@@QAEXHH@Z
// INLINE: 00580030 ?Resize@?$Array@PAUTexture@ShaderDescription@Elemental@@@@QAEXHH@Z
// INLINE: 005800d0 ?Resize@?$Array@PAUTechnique@ShaderDescription@Elemental@@@@QAEXHH@Z
// INLINE: 005806a0 ?SetCount@?$ArrayList@PAUPass@ShaderDescription@Elemental@@@@QAEXH@Z
// INLINE: 00580760 ?SetCount@?$ArrayList@PAUParameter@ShaderDescription@Elemental@@@@QAEXH@Z
// INLINE: 00580820 ?SetCount@?$ArrayList@PAUTexture@ShaderDescription@Elemental@@@@QAEXH@Z
// INLINE: 005808e0 ?SetCount@?$ArrayList@PAUTechnique@ShaderDescription@Elemental@@@@QAEXH@Z
// INLINE: 005809a0 ?Add@?$ArrayList@PAUPass@ShaderDescription@Elemental@@@@QAEHABQAUPass@ShaderDescription@Elemental@@@Z
// INLINE: 00580a60 ?Add@?$ArrayList@PAUParameter@ShaderDescription@Elemental@@@@QAEHABQAUParameter@ShaderDescription@Elemental@@@Z
// INLINE: 00580b20 ?Add@?$ArrayList@PAUTexture@ShaderDescription@Elemental@@@@QAEHABQAUTexture@ShaderDescription@Elemental@@@Z
// INLINE: 00580be0 ?Add@?$ArrayList@PAUTechnique@ShaderDescription@Elemental@@@@QAEHABQAUTechnique@ShaderDescription@Elemental@@@Z
