// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ElementalInstance.cpp - the name is ours, the exe does not give the original one away.
// Shapes in the world. The functions are at 0x0056fff0-0x005704d2 in the exe.
#include "ElementalInstance.h"
#include "ElementalSnapshot.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Elemental
{
NodeClassData* Instance::s_class;

static const unsigned short s_versions[] = { 0, 1, 2 };                // 0x00f28f88

// Written when the class is registered and used nowhere else.
static int  s_unknown010F30E4;
static bool s_unknown01279B78;
static bool s_unknown01279B79;
static bool s_unknown01279B7A;

// FUNCTION: 0056fff0 ?UnregisterClass@Instance@Elemental@@SAXXZ
void Instance::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00570020 ?AddChild@Instance@Elemental@@UAEXPAVChild@2@@Z
void Instance::AddChild(Child*) {}

// FUNCTION: 00570030 ?RemoveChild@Instance@Elemental@@UAEXPAVChild@2@@Z
void Instance::RemoveChild(Child*) {}

// Destroys a scene object that shows another one, and gives up the reference to it.
// FUNCTION: 00570050 ??1Instance@Elemental@@UAE@XZ
Instance::~Instance() {}

// Saves an object that places a shape in the world, together with the shape.
// FUNCTION: 005700c0 ?Save@Instance@Elemental@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Instance::Save(IO::Stream* stream, ErrorList* errors)
{
    Child::Save(stream, errors);
    if (!errors->HasErrors())
    {
        Atom* atom = m_atom.Get();
        if (atom)
        {
            IO::WriteValue(stream, true);
            atom->SaveWithLength(stream, errors);
        }
        else
            IO::WriteValue(stream, false);
    }
}

// Draws the shape of a placed object at its present place.
// FUNCTION: 00570120 ?Draw@Instance@Elemental@@UAEXPAVSnapshot@2@PAVParameterScope@2@H@Z
void Instance::Draw(Snapshot* snapshot, ParameterScope* scope, int)
{
    Atom* atom = m_atom.Get();
    if (atom)
    {
        ParameterScope* inner = snapshot->NewScope(scope);
        if (inner && inner->AddPlace(snapshot, m_worldPlace, 0))
        {
            inner->EnsureSorted(snapshot);
            atom->Draw(snapshot, inner);
        }
    }
}

// Creates an object that places a shape in the world, still without a shape.
// FUNCTION: 005701c0 ??0Instance@Elemental@@QAE@PAVClassData@@@Z
Instance::Instance(ClassData* classData) : Child(classData) { m_atom.Clear(); }

// Loads an object that places a shape in the world, together with the shape.
// FUNCTION: 005702b0 ?Load@Instance@Elemental@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Instance::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Child::Load(stream, ClassKey(key, s_class), errors);
    if (errors->HasErrors())
        return;
    m_atom.Clear();
    bool hasAtom;
    stream->ReadBytes(&hasAtom, sizeof(hasAtom));
    if (hasAtom)
        m_atom = (Atom*)CreateFromStream(stream, errors, (HandlePool)4, Atom::s_class);
}

// Creates an object of its class: gets 352 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 00570390 ?Create@Instance@Elemental@@SAPAXW4HandlePool@@@Z
void* Instance::Create(HandlePool pool) { return new (pool) Instance(s_class); }

// FUNCTION: 005703c0 ?RegisterClass@Instance@Elemental@@SAXXZ
void Instance::RegisterClass()
{
    s_class = new NodeClassData(L"Elemental::Instance", Child::s_class, kClassGroupElemental, 5, 2, s_versions, Create);
    s_unknown010F30E4 = 8;
    s_unknown01279B78 = false;
    s_unknown01279B79 = false;
    s_unknown01279B7A = false;
}
}
