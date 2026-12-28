// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ZoomModel.cpp - the name is ours, the exe does not give the original one away.
// The settings of the zoom, which has none of its own.
// The functions are at 0x007e1260-0x007e1476 in the exe.
// Not here: the empty 0x007e1280.
#include "ZoomModel.h"
#include "ErrorList.h"
#include "SrComponents.h"
#include "Stream.h"

namespace sr
{
Adept::ComponentModelClassData* ZoomModel::s_class;

static const unsigned short s_versions[] = { 0 };   // 0x00f4ccfc

// FUNCTION: 007e1260 ?UnregisterClass@ZoomModel@sr@@SAXXZ
void ZoomModel::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 007e1290 ??1ZoomModel@sr@@UAE@XZ
// FUNCTION: 007e1350 ??_GZoomModel@sr@@UAEPAXI@Z
ZoomModel::~ZoomModel() {}

// Constructor: runs the constructor of the base class with the given value, sets the vtable and returns the object.
// FUNCTION: 007e12b0 ??0ZoomModel@sr@@QAE@PAVClassData@@@Z
ZoomModel::ZoomModel(ClassData* classData) : TechModel(classData) {}

// Creates an object of its class: gets 184 bytes and a handle, then runs the constructor with the class data; returns null when there
// is no memory.
// FUNCTION: 007e12d0 ?Create@ZoomModel@sr@@SAPAXW4HandlePool@@@Z
void* ZoomModel::Create(HandlePool pool) { return new (pool) ZoomModel(s_class); }

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 007e1310 ?Load@ZoomModel@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void ZoomModel::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    TechModel::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 007e1380 ?RegisterClass@ZoomModel@sr@@SAXXZ
void ZoomModel::RegisterClass()
{
    s_class = new Adept::ComponentModelClassData(L"sr::Zoom::Model", TechModel::s_class, kClassGroupShadowrun, 106, 8, s_versions,
                                                 Create, Zoom::s_class);
}
}
