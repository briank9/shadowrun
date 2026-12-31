// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The settings of the game that come from a file.

#include <float.h>
#include "SrConfig.h"

#include "SrRenderTargets.h"
#include "ElementalShaderBall.h"
#include "ErrorList.h"
#include "FDataAggregate.h"
#include "Function.h"
#include "SrClassGroup.h"
#include "Stream.h"

namespace sr
{
// FUNCTION: 0072e4e0 ?UnregisterClass@srConfig@sr@@SAXXZ
void srConfig::UnregisterClass()
{
    if (s_class)
        delete s_class;
    s_class = 0;
}

// FUNCTION: 0072e880 ?Save@srConfig@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void srConfig::Save(IO::Stream* stream, ErrorList* errors)
{
    ElementalConfig::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_shaderId150);
    IO::WriteValue(stream, m_shaderId154);
    IO::WriteValue(stream, m_shaderId16C);
    IO::WriteValue(stream, m_shaderId170);
    IO::WriteValue(stream, m_shaderId174);
    IO::WriteValue(stream, m_shaderId178);
    IO::WriteValue(stream, m_shaderId17C);
    IO::WriteValue(stream, m_viewAngle80);
    IO::WriteValue(stream, m_viewAngle84);
    IO::WriteValue(stream, m_viewAngle88);
    IO::WriteValue(stream, m_unknown8C);
    IO::WriteValue(stream, m_shaderId180);
    IO::WriteValue(stream, m_shaderId164);
    IO::WriteValue(stream, m_unknown94);
    IO::WriteValue(stream, m_lightVolumeShaderId);
    IO::WriteValue(stream, m_unknown90);
    IO::WriteValue(stream, m_shaderId168);
    IO::WriteValue(stream, m_constantTableId);
    IO::WriteValue(stream, m_shaderId188);
    IO::WriteValue(stream, m_shaderId158);
    IO::WriteValue(stream, m_shaderId15C);
    IO::WriteValue(stream, m_shaderId160);
    IO::WriteValue(stream, m_unknown98);
    IO::WriteValue(stream, m_unknown9C);
    IO::WriteValue(stream, m_unknownA0);
    IO::WriteValue(stream, m_unknownA4);
    int size = m_effectShaderIds.GetSize();
    IO::WriteValue(stream, size);
    for (int i = 0; i < m_effectShaderIds.GetSize(); ++i)
    {
        IO::WriteValue(stream, m_effectShaderIds.GetKey(i));
        size = m_effectShaderIds[i].GetSize();
        IO::WriteValue(stream, size);
        for (int j = 0; j < m_effectShaderIds[i].GetSize(); ++j)
                IO::WriteValue(stream, m_effectShaderIds[i][j]);
    }
    IO::WriteValue(stream, m_shrinkShaderId);
    IO::WriteValue(stream, m_spreadShaderId);
    IO::WriteValue(stream, m_unknownA8);
    IO::WriteValue(stream, m_unknownAC);
    IO::WriteValue(stream, m_unknownB0);
    m_soundBanks->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_unknownB4);
    IO::WriteValue(stream, m_fourTapBlurShaderId);
    IO::WriteValue(stream, m_sevenTapBlurShaderId);
    IO::WriteValue(stream, m_unknown1D0);
    m_unknown1D4->SaveWithLength(stream, errors);
    IO::WriteValue(stream, m_unknown1D8);
    IO::WriteValue(stream, m_unknown1DC);
}

// Loads a shader and its style. 0: the settings name none.
// FUNCTION: 0072efc0 ?LoadShader@sr@@YAPAVShaderBall@Elemental@@UResourceId@@@Z
Elemental::ShaderBall* LoadShader(ResourceId id)
{
    Elemental::ShaderBall* shader = 0;
    if (id != ResourceId())
    {
        ErrorList errors;
        shader = (Elemental::ShaderBall*)IO::GetCachable(id, &errors);
        if (!errors.HasErrors())
            shader->LoadStyle(&errors);
    }
    return shader;
}

// The shader in m_shaderId150, or the one in m_shaderId154 when the graphics card can blend pictures of floats. Loaded at the first use.
// FUNCTION: 0072f0b0 ?GetShader150@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader150()
{
    int version = ((srRenderTargetManager*)g_renderTargetManager)->CanBlendFloats() ? 1 : 0;
    Elemental::ShaderBall* shader = m_shaders150[version].LookUp();
    if (!shader)
    {
        shader = LoadShader(version ? m_shaderId154 : m_shaderId150);
        m_shaders150[version] = shader;
    }
    return shader;
}

// The shader in m_shaderId158, loaded at the first use.
// FUNCTION: 0072f160 ?GetShader158@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader158()
{
    Elemental::ShaderBall* shader = m_shader158.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId158);
        m_shader158 = shader;
    }
    return shader;
}

// The shader in m_shaderId15C, or the one in m_shaderId160 when the graphics card can blend pictures of floats. Loaded at the first use.
// FUNCTION: 0072f1f0 ?GetShader15C@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader15C()
{
    int version = ((srRenderTargetManager*)g_renderTargetManager)->CanBlendFloats() ? 1 : 0;
    Elemental::ShaderBall* shader = m_shaders15C[version].LookUp();
    if (!shader)
    {
        shader = LoadShader(version ? m_shaderId160 : m_shaderId15C);
        m_shaders15C[version] = shader;
    }
    return shader;
}

// The shader in m_shaderId164, loaded at the first use.
// FUNCTION: 0072f2a0 ?GetShader164@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader164()
{
    Elemental::ShaderBall* shader = m_shader164.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId164);
        m_shader164 = shader;
    }
    return shader;
}

// The shader in m_shaderId168, loaded at the first use.
// FUNCTION: 0072f330 ?GetShader168@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader168()
{
    Elemental::ShaderBall* shader = m_shader168.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId168);
        m_shader168 = shader;
    }
    return shader;
}

// The shader in m_shaderId16C, loaded at the first use.
// FUNCTION: 0072f3c0 ?GetShader16C@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader16C()
{
    Elemental::ShaderBall* shader = m_shader16C.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId16C);
        m_shader16C = shader;
    }
    return shader;
}

// The shader in m_shaderId170, loaded at the first use.
// FUNCTION: 0072f450 ?GetShader170@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader170()
{
    Elemental::ShaderBall* shader = m_shader170.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId170);
        m_shader170 = shader;
    }
    return shader;
}

// The shader in m_shaderId174, loaded at the first use.
// FUNCTION: 0072f4e0 ?GetShader174@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader174()
{
    Elemental::ShaderBall* shader = m_shader174.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId174);
        m_shader174 = shader;
    }
    return shader;
}

// The shader in m_shaderId178, loaded at the first use.
// FUNCTION: 0072f570 ?GetShader178@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader178()
{
    Elemental::ShaderBall* shader = m_shader178.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId178);
        m_shader178 = shader;
    }
    return shader;
}

// The shader in m_shaderId17C, loaded at the first use.
// FUNCTION: 0072f600 ?GetShader17C@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader17C()
{
    Elemental::ShaderBall* shader = m_shader17C.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId17C);
        m_shader17C = shader;
    }
    return shader;
}

// The shader in m_shaderId180, loaded at the first use.
// FUNCTION: 0072f690 ?GetShader180@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader180()
{
    Elemental::ShaderBall* shader = m_shader180.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId180);
        m_shader180 = shader;
    }
    return shader;
}

// The shader for the volumes of lights, loaded at the first use.
// FUNCTION: 0072f720 ?GetLightVolumeShader@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetLightVolumeShader()
{
    Elemental::ShaderBall* shader = m_lightVolumeShader.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_lightVolumeShaderId);
        m_lightVolumeShader = shader;
    }
    return shader;
}

// The shader in m_shaderId188, loaded at the first use.
// FUNCTION: 0072f7b0 ?GetShader188@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShader188()
{
    Elemental::ShaderBall* shader = m_shader188.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shaderId188);
        m_shader188 = shader;
    }
    return shader;
}

// The shader in m_shrinkShaderId, loaded at the first use.
// FUNCTION: 0072f840 ?GetShrinkShader@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetShrinkShader()
{
    Elemental::ShaderBall* shader = m_shrinkShader.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_shrinkShaderId);
        m_shrinkShader = shader;
    }
    return shader;
}

// The shader in m_spreadShaderId, loaded at the first use.
// FUNCTION: 0072f8d0 ?GetSpreadShader@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetSpreadShader()
{
    Elemental::ShaderBall* shader = m_spreadShader.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_spreadShaderId);
        m_spreadShader = shader;
    }
    return shader;
}

// The shader that blurs with four samples, loaded at the first use.
// FUNCTION: 0072f960 ?GetFourTapBlurShader@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetFourTapBlurShader()
{
    Elemental::ShaderBall* shader = m_fourTapBlurShader.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_fourTapBlurShaderId);
        m_fourTapBlurShader = shader;
    }
    return shader;
}

// The shader that blurs with seven samples, loaded at the first use.
// FUNCTION: 0072f9f0 ?GetSevenTapBlurShader@srConfig@sr@@QAEPAVShaderBall@Elemental@@XZ
Elemental::ShaderBall* srConfig::GetSevenTapBlurShader()
{
    Elemental::ShaderBall* shader = m_sevenTapBlurShader.LookUp();
    if (!shader)
    {
        shader = LoadShader(m_sevenTapBlurShaderId);
        m_sevenTapBlurShader = shader;
    }
    return shader;
}

// The list of shaders for an effect. All of them are loaded again on each call. 0: there is no such list.
// FUNCTION: 0072fa80 ?GetEffectShaders@srConfig@sr@@QAEPAV?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@Z
Array<srConfig::ShaderHandle>* srConfig::GetEffectShaders(int number)
{
    Array<ShaderHandle>* shaders = 0;
    int i = m_effectShaders.Find(number);
    if (i != -1)
    {
        shaders = &m_effectShaders[i];
        for (int j = 0; j < m_effectShaders[i].GetSize(); ++j)
            m_effectShaders[i][j] = LoadShader(m_effectShaderIds[i][j]);
    }
    return shaders;
}

// FUNCTION: 0072fcb0 ??1srConfig@sr@@UAE@XZ
srConfig::~srConfig()
{
    if (m_soundBanks)
        m_soundBanks->Release();
    if (m_unknown1D4)
        m_unknown1D4->Release();
}

// FUNCTION: 00730190 ??0srConfig@sr@@QAE@PAVClassData@@@Z
srConfig::srConfig(ClassData* classData)
    : ElementalConfig(classData)
{
    m_shaderId150 = g_noResource;
    m_shaderId158 = g_noResource;
    m_shaderId15C = g_noResource;
    m_shaderId164 = g_noResource;
    m_shaderId168 = g_noResource;
    m_shaderId16C = g_noResource;
    m_shaderId170 = g_noResource;
    m_shaderId174 = g_noResource;
    m_shaderId178 = g_noResource;
    m_shaderId17C = g_noResource;
    m_shaderId180 = g_noResource;
    m_lightVolumeShaderId = g_noResource;
    m_constantTableId = g_noResource;
    m_shaderId188 = g_noResource;
    m_shrinkShaderId = g_noResource;
    m_spreadShaderId = g_noResource;
    m_fourTapBlurShaderId = g_noResource;
    m_sevenTapBlurShaderId = g_noResource;
    m_viewAngle80 = 1.2217305f;
    m_viewAngle84 = 1.4835298f;
    m_viewAngle88 = 1.5707964f;
    m_unknownA0 = 0.15f;
    m_unknownA4 = FLT_MAX;
    m_unknown8C = false;
    m_unknown90 = 50;
    m_unknown94 = 2;
    m_unknownA8 = 0.75f;
    m_unknownAC = 0.75f;
    m_unknownB0 = 0.5f;
    m_unknownB4 = 5.0f;
    m_unknown1D0 = 8.0f;
    m_soundBanks = 0;
    m_unknown1D4 = 0;
    m_unknown1D8 = 1.0f;
    m_unknown1DC.x = 1.0f;
    m_unknown1DC.y = 1.0f;
    m_unknown1DC.z = 1.0f;
}

// FUNCTION: 00730b60 ?Create@srConfig@sr@@SAPAXW4HandlePool@@@Z
void* srConfig::Create(HandlePool pool) { return new (pool) srConfig(s_class); }

// Older files lack some of the values.
// FUNCTION: 00730b90 ?Load@srConfig@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void srConfig::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    ElementalConfig::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    IO::ReadValue(stream, m_shaderId150);
    if (key.IsFromVersion(32))
        IO::ReadValue(stream, m_shaderId154);
    else
        m_shaderId154 = m_shaderId150;
    IO::ReadValue(stream, m_shaderId16C);
    IO::ReadValue(stream, m_shaderId170);
    IO::ReadValue(stream, m_shaderId174);
    IO::ReadValue(stream, m_shaderId178);
    IO::ReadValue(stream, m_shaderId17C);
    IO::ReadValue(stream, m_viewAngle80);
    IO::ReadValue(stream, m_viewAngle84);
    if (key.IsFromVersion(21))
        IO::ReadValue(stream, m_viewAngle88);
    IO::ReadValue(stream, m_unknown8C);
    IO::ReadValue(stream, m_shaderId180);
    IO::ReadValue(stream, m_shaderId164);
    IO::ReadValue(stream, m_unknown94);
    IO::ReadValue(stream, m_lightVolumeShaderId);
    IO::ReadValue(stream, m_unknown90);
    IO::ReadValue(stream, m_shaderId168);
    IO::ReadValue(stream, m_constantTableId);
    IO::ReadValue(stream, m_shaderId188);
    if (key.IsFromVersion(20))
        IO::ReadValue(stream, m_shaderId158);
    IO::ReadValue(stream, m_shaderId15C);
    if (key.IsFromVersion(32))
        IO::ReadValue(stream, m_shaderId160);
    else
        m_shaderId160 = m_shaderId15C;
    IO::ReadValue(stream, m_unknown98);
    IO::ReadValue(stream, m_unknown9C);
    if (key.IsFromVersion(18))
    {
        IO::ReadValue(stream, m_unknownA0);
        IO::ReadValue(stream, m_unknownA4);
    }
    int n;
    IO::ReadValue(stream, n);
    // The two sets share their keys, but only the first set is stored in the stream.
    m_effectShaderIds.SetSize(n);
    m_effectShaders.SetSize(n);
    for (int i = 0; i < n; ++i)
    {
        int number, size;
        IO::ReadValue(stream, number);
        m_effectShaderIds.GetKey(i) = number;
        m_effectShaders.GetKey(i) = number;
        IO::ReadValue(stream, size);
        m_effectShaderIds[i].Resize(size);
        m_effectShaders[i].Resize(size);
        for (int j = 0; j < size; ++j)
            IO::ReadValue(stream, m_effectShaderIds[i][j]);
    }
    IO::ReadValue(stream, m_shrinkShaderId);
    if (key.IsFromVersion(25))
        IO::ReadValue(stream, m_spreadShaderId);
    if (key.IsFromVersion(19))
    {
        IO::ReadValue(stream, m_unknownA8);
        IO::ReadValue(stream, m_unknownAC);
        IO::ReadValue(stream, m_unknownB0);
    }
    if (key.GetVersion() >= 22 && key.GetVersion() < 26)
    {
        ResourceId unused;
        IO::ReadValue(stream, unused);
    }
    if (key.IsFromVersion(23))
        m_soundBanks = (Adept::FDataAggregate*)CreateFromStream(stream, errors, (HandlePool)4, Adept::FDataAggregate::s_class);
    else
        m_soundBanks = (Adept::FDataAggregate*)Adept::FDataAggregate::Create((HandlePool)4);
    if (key.IsFromVersion(24))
        IO::ReadValue(stream, m_unknownB4);
    if (key.IsFromVersion(27))
        IO::ReadValue(stream, m_fourTapBlurShaderId);
    if (key.IsFromVersion(28))
        IO::ReadValue(stream, m_sevenTapBlurShaderId);
    if (key.IsFromVersion(33))
    {
        IO::ReadValue(stream, m_unknown1D0);
        m_unknown1D4 = (PixelStorm::Function*)PixelStorm::Pixy::CreateFromStream(stream, errors, PixelStorm::Function::s_class);
        IO::ReadValue(stream, m_unknown1D8);
        IO::ReadValue(stream, m_unknown1DC);
    }
}

// FUNCTION: 00731250 ?RegisterClass@srConfig@sr@@SAXXZ
void srConfig::RegisterClass()
{
    s_class = new NodeClassData(L"sr::srConfig", Elemental::ElementalConfig::s_class, kClassGroupShadowrun, 34, 33, s_versions, Create);
}
}

// Copies of inline functions that stand among these in the exe. Which of the equal ones is which was decided by their callers, or by
// their order. Without a line: 0072e500, 0072e510, 0072e530, 0072e570, 0072e580, 0072e590, 0072e5f0, 0072e600, 0072e620, 0072e6f0,
// 0072e710 and 0072e730, copies of functions of a few bytes.
// INLINE: 0072e520 ??A?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEAAV?$ObjectHandle@VShaderBall@Elemental@@@@H@Z
// INLINE: 0072e540 ??A?$Array@UResourceId@@@@QAEAAUResourceId@@H@Z
// INLINE: 0072e550 ??A?$Array@H@@QAEAAHH@Z
// INLINE: 0072e560 ??A?$Array@V?$Array@UResourceId@@@@@@QAEAAV?$Array@UResourceId@@@@H@Z
// INLINE: 0072e5a0 ?Find@?$KeyedList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@@QBEHABH@Z
// INLINE: 0072e5d0 ?GetSize@?$Array@UResourceId@@@@QBEHXZ
// INLINE: 0072e5e0 ?GetSize@?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QBEHXZ
// INLINE: 0072e640 ?GetKey@?$KeyedList@V?$Array@UResourceId@@@@H@@QAEAAHH@Z
// INLINE: 0072e650 ??A?$RoomyList@V?$Array@UResourceId@@@@@@QAEAAV?$Array@UResourceId@@@@H@Z
// INLINE: 0072e660 ??1?$Array@H@@QAE@XZ
// INLINE: 0072e680 ?GetKey@?$KeyedList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@@QAEAAHH@Z
// INLINE: 0072e690 ??A?$RoomyList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAEAAV?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@Z
// INLINE: 0072e6a0 ??0?$Array@H@@QAE@XZ
// INLINE: 0072e6b0 ??1?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAE@XZ
// INLINE: 0072e6d0 ??0?$Array@V?$Array@UResourceId@@@@@@QAE@XZ
// INLINE: 0072e6e0 ??0?$Array@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAE@XZ
// INLINE: 0072e740 ?Resize@?$Array@H@@QAEXHH@Z
// INLINE: 0072e7e0 ??0?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAE@XZ
// INLINE: 0072e7f0 ?SetSize@?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEXH@Z
// INLINE: 0072ec00 ??_E?$Array@UResourceId@@@@QAEPAXI@Z
// INLINE: 0072ec70 ??_E?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEPAXI@Z
// INLINE: 0072ece0 ?Resize@?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEXH@Z
// INLINE: 0072ed90 ?Assign@?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEXPBV?$ObjectHandle@VShaderBall@Elemental@@@@H@Z
// INLINE: 0072ee30 ??1?$Array@V?$Array@UResourceId@@@@@@QAE@XZ
// INLINE: 0072ee60 ??1?$Array@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAE@XZ
// INLINE: 0072ee90 ??0?$RoomyList@V?$Array@UResourceId@@@@@@QAE@XZ
// INLINE: 0072eea0 ??0?$RoomyList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAE@XZ
// INLINE: 0072eeb0 ?CopyFrom@?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEXPBV1@@Z
// INLINE: 0072ef60 ??1?$RoomyList@V?$Array@UResourceId@@@@@@QAE@XZ
// INLINE: 0072ef90 ??1?$RoomyList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAE@XZ
// INLINE: 0072fb30 ??0?$KeyedList@V?$Array@UResourceId@@@@H@@QAE@XZ
// INLINE: 0072fb50 ??0?$KeyedList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@@QAE@XZ
// INLINE: 0072fb70 ??4?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@QAEAAV0@ABV0@@Z
// INLINE: 0072fc30 ??1?$KeyedList@V?$Array@UResourceId@@@@H@@QAE@XZ
// INLINE: 0072fc70 ??1?$KeyedList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@@QAE@XZ
// INLINE: 0072fdc0 ?Resize@?$Array@V?$Array@UResourceId@@@@@@QAEXHH@Z
// INLINE: 0072ffb0 ?Resize@?$Array@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@@@QAEXHH@Z
// INLINE: 007305e0 ??_GsrConfig@sr@@UAEPAXI@Z
// INLINE: 00730610 ?SetSize@?$KeyedList@V?$Array@UResourceId@@@@H@@QAEXH@Z
// INLINE: 007308c0 ?SetSize@?$KeyedList@V?$Array@V?$ObjectHandle@VShaderBall@Elemental@@@@@@H@@QAEXH@Z
