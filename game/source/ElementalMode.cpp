// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalMode.cpp - the name is ours, the exe does not give the original one away.
// Which shader draws a thing, depending on the quality of the picture and the distance. The functions are at
// 0x00560540-0x0056280e in the exe, with those of the std::map in front. Not here:
//   0x005617c0  the destructor: one place on the stack is too much
#include "ElementalMode.h"
#include "DirectXEffect.h"
#include "DynamicStream.h"
#include "ElementalShaderList.h"
#include "ErrorList.h"
#include "PackageSet.h"

extern void* g_nodeHeap;                                               // 0x01268cf4

namespace Elemental
{
NodeClassData* Mode::s_class;
ShaderList* g_shaderList;


static const unsigned short s_versions[] = { 0, 1, 2, 3 };                 // 0x00f286c0

// Creates an empty drawing mode with three pairs of values.
// FUNCTION: 00560540 ??0Mode@Elemental@@QAE@PAVClassData@@@Z
Mode::Mode(ClassData* classData) : Node(classData), m_number(0), m_drawsDepth(false), m_castsShadow(false) {}

// For each level the shaders and their distances. Of a shader itself only the number is written (see Load).
// FUNCTION: 005605c0 ?Save@Mode@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Mode::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (errors->HasErrors())
        return;
    for (int level = 0; level < kNumLevels; ++level)
    {
        IO::WriteValue(stream, m_choices[level].GetSize());
        for (int i = 0; i < m_choices[level].GetSize(); ++i)
        {
            stream->WriteBytes(&m_choices[level][i].m_distance, sizeof(float));
            m_choices[level][i].m_shader.LookUp()->SaveWithLength(stream, errors);
            if (errors->HasErrors())
                return;
        }
    }
    stream->WriteBytes(&m_drawsDepth, sizeof(m_drawsDepth));
    stream->WriteBytes(&m_castsShadow, sizeof(m_castsShadow));
}

// FUNCTION: 005606d0 ?Create@Mode@Elemental@@SAPAXW4HandlePool@@@Z
void* Mode::Create(HandlePool pool) { return new (pool) Mode(s_class); }

// For uses without a distance. The shader is not mixed out.
// FUNCTION: 00560700 ?GetFirstShader@Mode@Elemental@@QAEPAVShader@2@XZ
Shader* Mode::GetFirstShader()
{
    Shader* shader = m_choices[g_shaderDetail][0].m_shader.LookUp();
    shader->m_mix = 1.0f;
    return shader;
}

// Each shader is used up to its distance and is mixed out on the way there.
// FUNCTION: 00560770 ?ChooseShader@Mode@Elemental@@QAEPAVShader@2@PAVSnapshot@2@PAVParameterScope@2@@Z
Shader* Mode::ChooseShader(Snapshot* snapshot, ParameterScope* scope)
{
    int count = m_choices[g_shaderDetail].GetSize();
    if (count > 1)
    {
        Matrix4x3 place;
        scope->GetPlaceSeenFromCamera(&place, snapshot);
        float squared = place.position.y * place.position.y + place.position.x * place.position.x + place.position.z * place.position.z;
        float distance = (float)sqrt(squared) * snapshot->m_zoom;
        float last = 0.0f;
        for (int i = 0; i < count - 1; ++i)
        {
            const Choice& choice = m_choices[g_shaderDetail][i];
            if (distance < choice.m_distance)
            {
                Shader* shader = choice.m_shader.LookUp();
                shader->m_mix = i == 0 ? 1.0f : (distance - choice.m_distance) / (last - choice.m_distance);
                return shader;
            }
            last = choice.m_distance;
        }
        Shader* shader = m_choices[g_shaderDetail][count - 1].m_shader.LookUp();
        shader->m_mix = 0.0f;
        return shader;
    }
    Shader* shader = m_choices[g_shaderDetail][count - 1].m_shader.Get();
    shader->m_mix = 1.0f;
    return shader;
}

// Runs before the graphics card is set up again: until then the effects must let go of its memory.
// FUNCTION: 00561250 ?OnLostDevice@Elemental@@YAXXZ
void OnLostDevice()
{
    for (ShaderList::Iterator place(g_shaderList); !place.IsAtEnd(); ++place)
        place.GetShader()->m_effect->OnLostDevice();
}

// Runs when the graphics card is ready again.
// FUNCTION: 00561330 ?OnResetDevice@Elemental@@YAXXZ
void OnResetDevice()
{
    for (ShaderList::Iterator place(g_shaderList); !place.IsAtEnd(); ++place)
        place.GetShader()->m_effect->OnResetDevice();
}

// Deletes all shaders whose files are in the package. Without a package, all of them.
// FUNCTION: 00561990 ?DeleteShaders@Elemental@@YAXPAVPackageSet@IO@@@Z
void DeleteShaders(IO::PackageSet* packages)
{
    ShaderList::Iterator place(g_shaderList);
    while (!place.IsAtEnd())
    {
        Shader* shader = place.GetShader();
        if (packages && !packages->Contains(place.GetId()))
        {
            ++place;
        }
        else
        {
            if (shader)
                shader->Release();
            place.Remove();
        }
    }
}

// Also makes the list of all shaders.
// FUNCTION: 00562030 ?RegisterClass@Mode@Elemental@@SAXXZ
void Mode::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Mode", Node::s_class, kClassGroupElemental, 15, 3, s_versions, Create);
    g_shaderList = new ((HeapReference&)g_nodeHeap) ShaderList;
}

// Destroys the class object of the drawing modes when the drawing library is no longer used.
// FUNCTION: 005621e0 ?UnregisterClass@Mode@Elemental@@SAXXZ
void Mode::UnregisterClass()
{
    delete g_shaderList;
    g_shaderList = 0;
    delete s_class;
    s_class = 0;
}

// A shader that is not in the list yet is loaded from its number alone.
// FUNCTION: 00562230 ?Load@Mode@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Mode::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int numLevels = 1;
    if (key.IsFromVersion(3))
        numLevels = kNumLevels;
    for (int level = 0; level < numLevels; ++level)
    {
        int count;
        stream->ReadBytes(&count, sizeof(count));
        m_choices[level].Resize(count);
        for (int i = 0; i < count; ++i)
        {
            float* distance = &m_choices[level][i].m_distance;
            stream->ReadBytes(distance, sizeof(*distance));
            stream->Skip(8);                                           // the class and the length
            ResourceId id;
            stream->ReadBytes(&id, sizeof(id));
            Shader* shader = 0;
            if (id.m_value != 0)
            {
                ShaderList::Iterator place(g_shaderList, id);
                if (!place.IsAtEnd())
                    shader = place.GetShader();
            }
            if (shader == 0)
            {
                IO::DynamicStream data(0x100);
                IO::WriteValue(IO::WriteValue((IO::Stream*)&data, Shader::s_class->GetId()), 0);
                IO::WriteValue((IO::Stream*)&data, id);
                ((IO::Stream*)&data)->Seek(0);
                data.ForgetBits();
                shader = (Shader*)CreateFromStream(&data, errors, (HandlePool)4, Shader::s_class);
                if (errors->HasErrors())
                    return;
                g_shaderList->Set(id, shader);
            }
            m_choices[level][i].m_shader = shader;
        }
    }
    int level = numLevels;
    if (level < kNumLevels)
    {
        for (; level < kNumLevels; ++level)
            m_choices[level] = m_choices[0];
    }
    if (key.IsFromVersion(1))
        stream->ReadBytes(&m_drawsDepth, sizeof(m_drawsDepth));
    if (key.IsFromVersion(2))
        stream->ReadBytes(&m_castsShadow, sizeof(m_castsShadow));
    else
        m_castsShadow = m_drawsDepth;
}
}
