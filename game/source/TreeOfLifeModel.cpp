// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// TreeOfLifeModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic Tree of Life.
// The functions are at 0x007e0250-0x007e0513 in the exe.
// Not here: the empty 0x007e0270.
#include "TreeOfLifeModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* TreeOfLifeModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4cb7c

// FUNCTION: 007e0250 ?UnregisterClass@TreeOfLifeModel@sr@@SAXXZ
void TreeOfLifeModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e0280 ??1TreeOfLifeModel@sr@@UAE@XZ
// FUNCTION: 007e02c0 ??_GTreeOfLifeModel@sr@@UAEPAXI@Z
TreeOfLifeModel::~TreeOfLifeModel() {}

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007e02a0 ?SaveNewEntity@TreeOfLifeModel@sr@@UAEXPAVStream@IO@@@Z
void TreeOfLifeModel::SaveNewEntity(IO::Stream* stream) { TreeOfLife::SaveNew(stream, this); }

// Creates an object of the class sr::TreeOfLifeModel: runs the constructor of sr::Magic::Model and sets the start values of its 5
// fields.
// FUNCTION: 007e02f0 ??0TreeOfLifeModel@sr@@QAE@PAVClassData@@@Z
TreeOfLifeModel::TreeOfLifeModel(ClassData* classData) : MagicModel(classData), m_unknown100(1)
{
    m_treeModel = g_noResource;
}

// Creates an object of the class sr::TreeOfLifeModel: gets 264 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 007e0340 ?Create@TreeOfLifeModel@sr@@SAPAXW4HandlePool@@@Z
void* TreeOfLifeModel::Create(HandlePool pool) { return new (pool) TreeOfLifeModel(s_class); }

// FUNCTION: 007e0370 ?RegisterClass@TreeOfLifeModel@sr@@SAXXZ
void TreeOfLifeModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::TreeOfLife::Model", MagicModel::s_class, kClassGroupShadowrun, 112, 10, s_versions,
                                                 Create, TreeOfLife::s_class);
}

// Loads the settings of the Tree of Life magic (number 2) from the game data.
// FUNCTION: 007e0470 ?Load@TreeOfLifeModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void TreeOfLifeModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_treeModel);
        IO::Read(stream, m_unknown100);
    }
}

// Saves the settings of the Tree of Life magic (number 2).
// FUNCTION: 007e04d0 ?Save@TreeOfLifeModel@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void TreeOfLifeModel::Save(IO::Stream* stream, ErrorList* errors)
{
    MagicModel::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_treeModel);
        IO::Write(stream, m_unknown100);
    }
}
}
