// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DirectXEffect.cpp - the name is ours, the exe does not give the original one away.
// Questions to the effects of Direct3D, at 0x00530840-0x00530aaf and 0x00530dd0-0x0053100f in the exe. What stands between them
// belongs to the vertex formats.
#include "DirectXEffect.h"
#include "DirectXRasterizer.h"
#include "SharedString.h"

extern "C" const char* __stdcall DXGetErrorStringA(long error);        // a library of Direct3D
const wchar_t* GetInputErrorText(long error);                          // 0x0052f7d0

namespace DirectX
{
// Returns a technique of a shader effect by its number (Direct3D GetTechnique).
// FUNCTION: 00530840 ?FindTechnique@Effect@DirectX@@QAEPAXI@Z
void* Effect::FindTechnique(unsigned index) { return GetTechnique(index); }

// Returns a pass of a technique of a shader effect by its number (Direct3D GetPass).
// FUNCTION: 00530850 ?FindPass@Effect@DirectX@@QAEPAXPAXI@Z
void* Effect::FindPass(void* technique, unsigned index) { return GetPass(technique, index); }

// Returns a parameter of a shader effect by its name (Direct3D GetParameterByName).
// FUNCTION: 00530870 ?FindParameter@Effect@DirectX@@QAEPAXPBD@Z
void* Effect::FindParameter(const char* name) { return GetParameterByName(0, name); }

// Returns a parameter of a shader effect by its number (Direct3D GetParameter).
// FUNCTION: 00530890 ?FindParameter@Effect@DirectX@@QAEPAXI@Z
void* Effect::FindParameter(unsigned index) { return GetParameter(0, index); }

// Returns a note (annotation) of a part of a shader effect by its number.
// FUNCTION: 005308b0 ?FindAnnotation@Effect@DirectX@@QAEPAXPAXI@Z
void* Effect::FindAnnotation(void* place, unsigned index) { return GetAnnotation(place, index); }

// Returns a note (annotation) of a part of a shader effect by its name.
// FUNCTION: 005308d0 ?FindAnnotation@Effect@DirectX@@QAEPAXPAXPBD@Z
void* Effect::FindAnnotation(void* place, const char* name) { return GetAnnotationByName(place, name); }

// FUNCTION: 00530b30 ??1UnusedEffect@DirectX@@QAE@XZ
UnusedEffect::~UnusedEffect()
{
    g_rasterizer->ReleaseEffect(m_effect);
}

// Reads the description of a shader effect into the object (Direct3D GetDesc).
// FUNCTION: 005308f0 ??0EffectDescription@DirectX@@QAE@PAVEffect@1@@Z
EffectDescription::EffectDescription(Effect* effect) { effect->GetDescription(this); }

// Reads the description of a technique of a shader effect into the object (Direct3D GetTechniqueDesc).
// FUNCTION: 00530910 ??0TechniqueDescription@DirectX@@QAE@PAVEffect@1@PAX@Z
TechniqueDescription::TechniqueDescription(Effect* effect, void* technique) { effect->GetTechniqueDescription(technique, this); }

// FUNCTION: 00530930 ?GetName@TechniqueDescription@DirectX@@QBEPBDXZ
const char* TechniqueDescription::GetName() const { return m_name; }

// Reads the description of a pass of a shader effect into the object (Direct3D GetPassDesc).
// FUNCTION: 00530940 ??0PassDescription@DirectX@@QAE@PAVEffect@1@PAX@Z
PassDescription::PassDescription(Effect* effect, void* pass) { effect->GetPassDescription(pass, this); }

// FUNCTION: 00530960 ?GetName@PassDescription@DirectX@@QBEPBDXZ
const char* PassDescription::GetName() const { return m_name; }

// FUNCTION: 00530970 ??0ParameterDescription@DirectX@@QAE@PAVEffect@1@PAX@Z
ParameterDescription::ParameterDescription(Effect* effect, void* parameter) { effect->GetParameterDescription(parameter, this); }

// FUNCTION: 00530990 ?GetName@ParameterDescription@DirectX@@QBEPBDXZ
const char* ParameterDescription::GetName() const { return m_name; }

// FUNCTION: 005309a0 ?GetSemantic@ParameterDescription@DirectX@@QBEPBDXZ
const char* ParameterDescription::GetSemantic() const { return m_semantic; }

// FUNCTION: 005309b0 ??0AnnotationDescription@DirectX@@QAE@PAVEffect@1@PAX@Z
AnnotationDescription::AnnotationDescription(Effect* effect, void* annotation) { effect->GetParameterDescription(annotation, this); }

// FUNCTION: 005309d0 ?GetName@AnnotationDescription@DirectX@@QBEPBDXZ
const char* AnnotationDescription::GetName() const { return m_name; }

// FUNCTION: 005309e0 ?GetSemantic@AnnotationDescription@DirectX@@QBEPBDXZ
const char* AnnotationDescription::GetSemantic() const { return m_semantic; }

// Reads a whole number from a shader effect; reports false when the value is of another type.
// FUNCTION: 005309f0 ?ReadInt@Effect@DirectX@@QAE_NABQAXPAH@Z
bool Effect::ReadInt(void* const& place, int* value)
{
    ParameterDescription description;
    GetParameterDescription(place, &description);
    if (description.m_type != ParameterDescription::kInt || description.m_class != ParameterDescription::kScalar)
        return false;
    return GetInt(place, value) >= 0;
}

// Reads a yes or no value from a shader effect; reports false when the value is of another type.
// FUNCTION: 00530a50 ?ReadBool@Effect@DirectX@@QAE_NABQAXPA_N@Z
bool Effect::ReadBool(void* const& place, bool* value)
{
    ParameterDescription description;
    GetParameterDescription(place, &description);
    if (description.m_type != ParameterDescription::kBool || description.m_class != ParameterDescription::kScalar)
        return false;
    int number;
    if (GetBool(place, &number) < 0)
        return false;
    *value = number != 0;
    return true;
}

// Reads the text of a text parameter of a shader; fails when the parameter is not a text.
// FUNCTION: 00530dd0 ?ReadText@Effect@DirectX@@QAE_NABQAXPAVSharedWString@@@Z
bool Effect::ReadText(void* const& place, SharedWString* text)
{
    ParameterDescription description;
    void* parameter = place;
    GetParameterDescription(parameter, &description);
    if (description.m_type != ParameterDescription::kText || description.m_class != ParameterDescription::kObject)
        return false;
    const char* value;
    if (GetText(place, &value) < 0)
        return false;
    SharedString plain(value);
    *text = FromUtf8(plain);
    return true;
}

// Puts together a message that nobody gets: only a rest of it is in this version.
// FUNCTION: 00530ef0 ?ReportError@DirectX@@YAXJ@Z
void ReportError(long error)
{
    SharedWString message;
    {
        SharedString name(DXGetErrorStringA(error));
        message = FromUtf8(name);
    }
    message += L" : ";
    message += GetInputErrorText(error);
}
}
