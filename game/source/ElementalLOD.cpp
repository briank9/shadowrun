// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalLOD.cpp - the name is ours, the exe does not give the original one away.
// Shapes with versions for different distances. The functions are at 0x005715b0-0x00572051 in the exe. Not here:
//   0x00571ab0  Resize of the array of levels: single registers still differ
#include "ElementalLOD.h"
#include "ElementalElement.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* LOD::s_class;

static const unsigned short s_versions[] = { 0, 0, 0 };                // 0x00f291c0

// FUNCTION: 005715b0 ?UnregisterClass@LOD@Elemental@@SAXXZ
void LOD::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 005715e0 ?DrawStep@LOD@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void LOD::DrawStep(Snapshot*, DrawCommand*, int) {}

// Saves a shape with several detail versions and the distances at which each one is used.
// FUNCTION: 00571630 ?Save@LOD@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void LOD::Save(IO::Stream* stream, ErrorList* errors)
{
    Atom::Save(stream, errors);
    if (errors->HasErrors())
        return;
    stream->WriteBytes(&m_drawsAll, sizeof(m_drawsAll));
    IO::WriteValue(stream, m_levels.GetSize());
    for (int i = 0; i < m_levels.GetSize(); ++i)
    {
        stream->WriteBytes(&m_levels[i].m_near, sizeof(float));
        stream->WriteBytes(&m_levels[i].m_far, sizeof(float));
        m_levels[i].m_atom.Get()->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// Returns the memory of all detail versions of a shape and adds up their corner points and indices.
// FUNCTION: 00571730 ?GetMemory@LOD@Elemental@@UAEHPAH0@Z
int LOD::GetMemory(int* numVertices, int* numIndices)
{
    int memory = 0;
    for (int i = 0; i < m_levels.GetSize(); ++i)
        memory += m_levels[i].m_atom.Get()->GetMemory(numVertices, numIndices);
    return memory;
}

// Adds the textures of all detail versions of a shape to a list.
// FUNCTION: 005717c0 ?CollectTextures@LOD@Elemental@@UAEHPAUTextureList@2@@Z
int LOD::CollectTextures(TextureList* textures)
{
    int memory = 0;
    for (int i = 0; i < m_levels.GetSize(); ++i)
        memory += m_levels[i].m_atom.Get()->CollectTextures(textures);
    return memory;
}

// Adds the numbers of the most detailed version of a shape to the statistics.
// FUNCTION: 00571850 ?AddStatistics@LOD@Elemental@@UAEXPAUDrawStatistics@2@@Z
void LOD::AddStatistics(DrawStatistics* statistics) { m_levels[0].m_atom.Get()->AddStatistics(statistics); }

// Draws the detail version of a shape that fits its distance to the camera and the zoom.
// FUNCTION: 005718a0 ?Draw@LOD@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void LOD::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    Matrix4x3 place;
    scope->GetPlaceSeenFromCamera(&place, snapshot);
    float zoom = snapshot->m_zoom;
    float squared = place.position.y * place.position.y + place.position.x * place.position.x + place.position.z * place.position.z;
    float distance = squared * zoom * zoom;
    for (int i = 0; i < m_levels.GetSize(); ++i)
    {
        if (m_levels[i].m_near <= distance && m_levels[i].m_far >= distance)
        {
            m_levels[i].m_atom.Get()->Draw(snapshot, scope);
            if (!m_drawsAll)
                return;
        }
    }
}

// Loads a shape with several detail versions and the distances at which each one is used.
// FUNCTION: 00571c00 ?Load@LOD@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void LOD::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Atom::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    stream->ReadBytes(&m_drawsAll, sizeof(m_drawsAll));
    int count;
    stream->ReadBytes(&count, sizeof(count));
    m_levels.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        stream->ReadBytes(&m_levels[i].m_near, sizeof(float));
        stream->ReadBytes(&m_levels[i].m_far, sizeof(float));
        Atom* atom = (Atom*)CreateFromStream(stream, errors, (HandlePool)4, Atom::s_class);
        if (errors->HasErrors())
            return;
        m_levels[i].m_atom = atom;
    }
}

// FUNCTION: 00571e20 ??0LOD@Elemental@@QAE@PAVClassData@@@Z
LOD::LOD(ClassData* classData) : Atom(classData) {}

// FUNCTION: 00571e50 ?Vf0E@LOD@Elemental@@UAEMXZ
float LOD::Vf0E() { return 0.0f; }

// Destroys a scene object with several levels of detail, with its array of levels.
// FUNCTION: 00571e60 ??1LOD@Elemental@@UAE@XZ
LOD::~LOD() {}

// Creates a scene object of 0x80 bytes in the given memory pool, with two empty fields after the part of its base class.
// FUNCTION: 00571ee0 ?Create@LOD@Elemental@@SAPAXW4HandlePool@@@Z
void* LOD::Create(HandlePool pool) { return new (pool) LOD(s_class); }

// FUNCTION: 00571f30 ?RegisterClass@LOD@Elemental@@SAXXZ
void LOD::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::LOD", Atom::s_class, kClassGroupElemental, 13, 1, s_versions, Create);
}
}
// INLINE: 005719f0 ??_ELevel@LOD@Elemental@@QAEPAXI@Z
