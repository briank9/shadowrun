// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// WorldModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of a world with physics. They hold nothing of their own yet. The functions are at 0x00610870-0x00610a75.
#include "WorldModel.h"
#include "World.h"

namespace Havok
{
Adept::EntityModelClassData* WorldModel::s_class;

// This class and its base class always had the same version.
static const unsigned short s_versions[] = { 0 };                      // 0x00f30684

// FUNCTION: 00610870 ?UnregisterClass@WorldModel@Havok@@SAXXZ
void WorldModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 006108a0 ??1WorldModel@Havok@@UAE@XZ
// FUNCTION: 00610950 ??_GWorldModel@Havok@@UAEPAXI@Z
WorldModel::~WorldModel() {}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 006108b0 ??0WorldModel@Havok@@QAE@PAVClassData@@@Z
WorldModel::WorldModel(ClassData* classData) : Adept::WorldModel(classData) {}

// Creates an object of the class Havok::WorldModel: gets 120 bytes and a handle, then runs the constructor with the class data;
// returns null when there is no memory.
// FUNCTION: 006108d0 ?Create@WorldModel@Havok@@SAPAVEntityModel@Adept@@W4HandlePool@@@Z
Adept::EntityModel* WorldModel::Create(HandlePool pool) { return new (pool) WorldModel(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 00610910 ?Load@WorldModel@Havok@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void WorldModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Adept::WorldModel::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 00610940 ?Save@WorldModel@Havok@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void WorldModel::Save(IO::Stream* stream, ErrorList* errors) { Adept::WorldModel::Save(stream, errors); }

// FUNCTION: 00610980 ?RegisterClass@WorldModel@Havok@@SAXXZ
void WorldModel::RegisterClass()
{
    s_class = new Adept::EntityModelClassData(L"Havok::World::Model", Adept::WorldModel::s_class, kClassGroupHavok, 1, 9,
                                              s_versions, Create, World::s_class);
}
}
