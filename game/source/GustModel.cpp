// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// GustModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the magic Gust, which has none of its own.
// The functions are at 0x007df2f0-0x007df526 in the exe.
// Not here: the empty 0x007df310.
#include "GustModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* GustModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4c9dc

// FUNCTION: 007df2f0 ?UnregisterClass@GustModel@sr@@SAXXZ
void GustModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007df320 ??1GustModel@sr@@UAE@XZ
// FUNCTION: 007df400 ??_GGustModel@sr@@UAEPAXI@Z
GustModel::~GustModel() {}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 007df340 ??0GustModel@sr@@QAE@PAVClassData@@@Z
GustModel::GustModel(ClassData* classData) : MagicModel(classData) {}

// Creates an object of the class sr::GustModel: gets 248 bytes and a handle, then runs the constructor with the class data; returns
// null when there is no memory.
// FUNCTION: 007df360 ?Create@GustModel@sr@@SAPAXW4HandlePool@@@Z
void* GustModel::Create(HandlePool pool) { return new (pool) GustModel(s_class); }

// Passes the object together with an argument to a function that saves its start data, and returns the result.
// FUNCTION: 007df3a0 ?SaveNewEntity@GustModel@sr@@UAEXPAVStream@IO@@@Z
void GustModel::SaveNewEntity(IO::Stream* stream) { Gust::SaveNew(stream, this); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 007df3c0 ?Load@GustModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void GustModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    MagicModel::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 007df430 ?RegisterClass@GustModel@sr@@SAXXZ
void GustModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Gust::Model", MagicModel::s_class, kClassGroupShadowrun, 121, 10, s_versions,
                                                 Create, Gust::s_class);
}
}
