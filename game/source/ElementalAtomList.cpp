// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalAtomList.cpp - the name is ours, the exe does not give the original one away.
// Several shapes as one. The functions are at 0x00572060-0x00572799 in the exe.
#include "ElementalAtomList.h"
#include "ElementalElement.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* AtomList::s_class;

static const unsigned short s_versions[] = { 0, 0 };                   // 0x00f2923c

// FUNCTION: 00572060 ?UnregisterClass@AtomList@Elemental@@SAXXZ
void AtomList::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00572090 ?DrawStep@AtomList@Elemental@@UAEXPAVSnapshot@2@PAVDrawCommand@2@H@Z
void AtomList::DrawStep(Snapshot*, DrawCommand*, int) {}

// FUNCTION: 005720a0 ?Save@AtomList@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AtomList::Save(IO::Stream* stream, ErrorList* errors)
{
    Atom::Save(stream, errors);
    if (errors->HasErrors())
        return;
    IO::WriteValue(stream, m_atoms.GetSize());
    for (int i = 0; i < m_atoms.GetSize(); ++i)
    {
        m_atoms[i].Get()->SaveWithLength(stream, errors);
        if (errors->HasErrors())
            return;
    }
}

// Adds up a number that is stored with each part of a shape.
// FUNCTION: 00572150 ?Vf0E@AtomList@Elemental@@UAEMXZ
float AtomList::Vf0E()
{
    float sum = 0.0f;
    for (int i = 0; i < m_atoms.GetSize(); ++i)
        sum += m_atoms[i].Get()->Vf0E();
    return sum;
}

// Returns the memory of all parts of a shape and adds up their corner points and indices.
// FUNCTION: 005721e0 ?GetMemory@AtomList@Elemental@@UAEHPAH0@Z
int AtomList::GetMemory(int* numVertices, int* numIndices)
{
    int memory = 0;
    for (int i = 0; i < m_atoms.GetSize(); ++i)
        memory += m_atoms[i].Get()->GetMemory(numVertices, numIndices);
    return memory;
}

// Adds the textures of all parts of a shape to a list.
// FUNCTION: 00572260 ?CollectTextures@AtomList@Elemental@@UAEHPAUTextureList@2@@Z
int AtomList::CollectTextures(TextureList* textures)
{
    int memory = 0;
    for (int i = 0; i < m_atoms.GetSize(); ++i)
        memory += m_atoms[i].Get()->CollectTextures(textures);
    return memory;
}

// Adds the numbers of all parts of a shape to the statistics.
// FUNCTION: 005722e0 ?AddStatistics@AtomList@Elemental@@UAEXPAUDrawStatistics@2@@Z
void AtomList::AddStatistics(DrawStatistics* statistics)
{
    for (int i = 0; i < m_atoms.GetSize(); ++i)
        m_atoms[i].Get()->AddStatistics(statistics);
}

// Draws all shapes of the list, one after the other.
// FUNCTION: 00572350 ?Draw@AtomList@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@@Z
void AtomList::Draw(Snapshot* snapshot, ParameterScope* scope)
{
    int count = m_atoms.GetSize();
    for (int i = 0; i < count; ++i)
        m_atoms[i].Get()->Draw(snapshot, scope);
}

// FUNCTION: 005723d0 ??0AtomList@Elemental@@QAE@PAVClassData@@@Z
AtomList::AtomList(ClassData* classData) : Atom(classData) {}

// Destroys a list of scene objects with its array of references.
// FUNCTION: 00572400 ??1AtomList@Elemental@@UAE@XZ
AtomList::~AtomList() {}

// FUNCTION: 00572480 ?Load@AtomList@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AtomList::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Atom::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    int count;
    stream->ReadBytes(&count, sizeof(count));
    m_atoms.Resize(count);
    for (int i = 0; i < count; ++i)
    {
        Atom* atom = (Atom*)CreateFromStream(stream, errors, (HandlePool)4, Atom::s_class);
        if (errors->HasErrors())
            return;
        m_atoms[i] = atom;
    }
}

// Creates a scene object of 0x80 bytes in the given memory pool, with two empty fields after the part of its base class.
// FUNCTION: 00572620 ?Create@AtomList@Elemental@@SAPAXW4HandlePool@@@Z
void* AtomList::Create(HandlePool pool) { return new (pool) AtomList(s_class); }

// FUNCTION: 005726a0 ?RegisterClass@AtomList@Elemental@@SAXXZ
void AtomList::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::AtomList", Atom::s_class, kClassGroupElemental, 12, 1, s_versions, Create);
}
}
