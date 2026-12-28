// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIInterface.cpp - the name is ours, the exe does not give the original one away.
// The objects that the AI has to know. The functions are at 0x0050aa30-0x0050af50 in the exe.
// Not here: an empty function (0x0050aa50).
#include "AIInterface.h"
#include "World.h"
#include "ErrorList.h"

namespace Adept
{
ReceiverClassData* AIInterface::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f20290

// FUNCTION: 0050aa30 ?UnregisterClass@AIInterface@Adept@@SAXXZ
void AIInterface::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 0050aa60 ?Save@AIInterface@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void AIInterface::Save(IO::Stream* stream, ErrorList* errors) { AICoreObject::Save(stream, errors); }

// FUNCTION: 0050aa70 ?GetDebugText@AIInterface@Adept@@UAEXAAVSharedWString@@_N@Z
void AIInterface::GetDebugText(SharedWString& text, bool unknown) {}

// Creates the link between an AI and the game and enters it in the world.
// FUNCTION: 0050aa80 ??0AIInterface@Adept@@QAE@PAVClassData@@@Z
AIInterface::AIInterface(ClassData* classData) : AICoreObject(classData), m_unknown1C(false), m_unknown20(0)
{
    if (g_physicsWorld)
        g_physicsWorld->Vf3D(this);
}

// Puts the object on the list of those that the world releases after the next step of the AI.
// FUNCTION: 0050ad80 ?RegisterWithWorld@AIInterface@Adept@@UAEXXZ
void AIInterface::RegisterWithWorld() { g_physicsWorld->ReleaseLater(this); }

// Destroys the connection of an object to the AI: takes it out of the list of the world, if there is one.
// FUNCTION: 0050ad90 ??1AIInterface@Adept@@UAE@XZ
// FUNCTION: 0050af30 ??_GAIInterface@Adept@@UAEPAXI@Z
AIInterface::~AIInterface()
{
    if (g_physicsWorld)
        g_physicsWorld->RemoveAIObject(this);
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0050ae00 ?Load@AIInterface@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void AIInterface::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    AICoreObject::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0050ae30 ?RegisterClass@AIInterface@Adept@@SAXXZ
void AIInterface::RegisterClass()
{
    s_class = new ReceiverClassData(L"Adept::AIInterface", AICoreObject::s_class, kClassGroupAdept, 123, 0, s_versions, 0, 0, 0);
}
}
