// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalParameter.cpp - the name is ours, the exe does not give the original one away.
// The values for the shaders: how much room they take, where they stand, and how an effect gets them. The functions are at
// 0x0057f540-0x0057f87f in the exe. ApplyParameters behind them stands in ElementalDrawCommand.cpp, because the exe calls Apply there.
// Not here: 0x0057f5f0 and four more copies of GetAddress (0x0057f7a0, 0x0057f7e0, 0x0057f800, 0x0057f820), which nobody calls.
#include "DirectXEffect.h"
#include "ElementalSnapshot.h"
#include "GameAssert.h"

extern "C" void __debugbreak();
#pragma intrinsic(__debugbreak)

namespace Elemental
{
// FUNCTION: 0057f540 ?GetParameterSize@Elemental@@YAGGG@Z
unsigned short GetParameterSize(unsigned short type, unsigned short count)
{
    switch (type)
    {
    case kTypeVector:
    case kTypeVectors:
    case kTypeColor:
    case kTypeColors:
        return count;
    case kTypeMatrix:
    case kTypeMatrices:
    case kTypeEffectValues:
        return count * 4;
    case kTypePlace:
    case kTypePlaces:
        return count * 3;
    case kTypeFloat:
    case kTypeFloats:
    case kTypeInt:
    case kTypeInts:
    case kTypeTexture:
    case kTypeTextures:
        return (count + 3) / 4;
    case kTypeText:
        return (count + 8) / 8;
    case kTypeBlock:
        return (count + 15) / 16;
    default:
        if (Assert_BadValue(L"Bad constant type"))
            __debugbreak();
        return 0;
    }
}

// FUNCTION: 0057f620 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAUMatrix4x3@@@Z
void Parameter::GetAddress(Snapshot* snapshot, Matrix4x3** out) { *out = (Matrix4x3*)snapshot->GetValues(this); }
// FUNCTION: 0057f640 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAUMatrix4x4@@@Z
void Parameter::GetAddress(Snapshot* snapshot, Matrix4x4** out) { *out = (Matrix4x4*)snapshot->GetValues(this); }
// FUNCTION: 0057f660 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPBUVec4@@@Z
void Parameter::GetAddress(Snapshot* snapshot, const Vec4** out) { *out = (const Vec4*)snapshot->GetValues(this); }
// FUNCTION: 0057f680 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPBUColor@@@Z
void Parameter::GetAddress(Snapshot* snapshot, const Color** out) { *out = (const Color*)snapshot->GetValues(this); }
// FUNCTION: 0057f6a0 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAM@Z
void Parameter::GetAddress(Snapshot* snapshot, float** out) { *out = (float*)snapshot->GetValues(this); }
// FUNCTION: 0057f6c0 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAH@Z
void Parameter::GetAddress(Snapshot* snapshot, int** out) { *out = (int*)snapshot->GetValues(this); }
// FUNCTION: 0057f6e0 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAVBaseTexture@2@@Z
void Parameter::GetAddress(Snapshot* snapshot, BaseTexture** out) { *out = *(BaseTexture**)snapshot->GetValues(this); }
// FUNCTION: 0057f700 ?GetAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPB_W@Z
void Parameter::GetAddress(Snapshot* snapshot, const wchar_t** out) { *out = (const wchar_t*)snapshot->GetValues(this); }
// FUNCTION: 0057f720 ?GetEffectValuesAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAM@Z
void Parameter::GetEffectValuesAddress(Snapshot* snapshot, float** out) { *out = (float*)snapshot->GetValues(this); }
// FUNCTION: 0057f740 ?GetListAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAUMatrix4x3@@@Z
void Parameter::GetListAddress(Snapshot* snapshot, Matrix4x3** out) { *out = (Matrix4x3*)snapshot->GetValues(this); }
// FUNCTION: 0057f760 ?GetListAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAUMatrix4x4@@@Z
void Parameter::GetListAddress(Snapshot* snapshot, Matrix4x4** out) { *out = (Matrix4x4*)snapshot->GetValues(this); }
// FUNCTION: 0057f780 ?GetListAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAUVec4@@@Z
void Parameter::GetListAddress(Snapshot* snapshot, Vec4** out) { *out = (Vec4*)snapshot->GetValues(this); }
// FUNCTION: 0057f7c0 ?GetListAddress@Parameter@Elemental@@QAEXPAVSnapshot@2@PAPAH@Z
void Parameter::GetListAddress(Snapshot* snapshot, int** out) { *out = (int*)snapshot->GetValues(this); }

// A list of matrices goes to the effect as such, everything else as a block of bytes whose size the effect knows.
// FUNCTION: 0057f840 ?Apply@Parameter@Elemental@@QAEXPAVSnapshot@2@PAVEffect@DirectX@@PBUShaderPass@2@PBQBX@Z
void Parameter::Apply(Snapshot* snapshot, DirectX::Effect* effect, const ShaderPass*, const void* const* value)
{
    if (m_type != kTypeMatrices)
        effect->SetValue((void*)value[1], snapshot->GetValues(this), ~0u);
    else
        effect->SetMatrixArray((void*)value[1], snapshot->GetValues(this), m_count);
}
}
