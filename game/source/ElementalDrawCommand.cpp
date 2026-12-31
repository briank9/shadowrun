// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalDrawCommand.cpp - the name is ours, the exe does not give the original one away.
// How a drawing step hands its values on to the shader. The functions are at 0x0057f880-0x0057fc69 in the exe.
#include "ElementalShader.h"
#include "ElementalSnapshot.h"

namespace Elemental
{
// Empties the group.
// FUNCTION: 0057f880 ?Vf01@DrawCommand@Elemental@@UAEXXZ
void DrawCommand::Vf01() { Init(0, 0); }

// Gives the shader the values that it needs for one of its passes.
// FUNCTION: 0057f890 ?ApplyParameters@DrawCommand@Elemental@@QAEXPAVSnapshot@2@PAVEffect@DirectX@@PBUShaderPass@2@H@Z
void DrawCommand::ApplyParameters(Snapshot* snapshot, DirectX::Effect* effect, const ShaderPass* pass, int bucket)
{
    if (StartWalk(snapshot))
    {
        Shader::ParameterPlaces& places = m_shader->m_passParameters[bucket];
        Shader::ParameterPlace* place = &places[0];
        for (int i = 0; i < places.GetCount(); ++i, ++place)
        {
            Parameter* parameter = FindNext(snapshot, place->m_number);
            if (parameter)
                parameter->Apply(snapshot, effect, pass, (const void* const*)place);
        }
    }
}

// The values that the shader needs go behind the others in the list of the frame. When it needs all of them, no copy is kept.
// FUNCTION: 0057f900 ?FilterParameters@DrawCommand@Elemental@@UAEXPAVSnapshot@2@@Z
void DrawCommand::FilterParameters(Snapshot* snapshot)
{
    m_firstWanted = snapshot->m_sortedParameters.GetCount();
    m_numWanted = m_numSorted;
    snapshot->m_sortedParameters.SetCount(m_firstWanted + m_numSorted);
    ParameterIndex* from = &snapshot->m_sortedParameters[m_firstSorted];
    ParameterIndex* to = &snapshot->m_sortedParameters[m_firstWanted];
    Shader* shader = m_shader;
    for (int i = 0; i < m_numSorted; i++, from++)
    {
        if (shader->FindParameter(from->m_number))
        {
            *to = *from;
            to++;
        }
        else
        {
            m_numWanted--;
        }
    }
    if (m_numWanted != m_numSorted)
    {
        snapshot->m_sortedParameters.SetCount(m_firstWanted + m_numWanted);
    }
    else
    {
        snapshot->m_sortedParameters.SetCount(m_firstWanted);
        WantAll();
    }
}
}
