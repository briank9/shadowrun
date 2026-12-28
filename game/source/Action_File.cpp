// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Action_File.cpp - the name is ours, the exe does not give the original one away.
// Script action: had to do with files. It does nothing in the finished game; its settings are still loaded and saved.
// The functions are at 0x00828880-0x00828c57 in the exe.
#include "Action_File.h"
#include "ErrorList.h"
#include "SrClassGroup.h"

namespace sr
{
Adept::ReceiverClassData* Action_File::s_class;

static unsigned short s_versions[] = { 0, 2, 3 };                      // 0x0110393c

// FUNCTION: 00828900 ?UnregisterClass@Action_File@sr@@SAXXZ
void Action_File::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// FUNCTION: 00828920 ??0Action_File@sr@@QAE@PAVClassData@@@Z
Action_File::Action_File(ClassData* classData) : gaia::Action(classData)
{
    m_unknown58 = kUnknown58Default;
    m_unknown5C = kUnknown5CDefault;
}

// FUNCTION: 00828970 ??1Action_File@sr@@UAE@XZ
// FUNCTION: 00828a70 ??_GAction_File@sr@@UAEPAXI@Z
Action_File::~Action_File() {}

// Only notes that the action is over.
// FUNCTION: 00828980 ?FinishStep@Action_File@sr@@UAEXXZ
void Action_File::FinishStep()
{
    Action::FinishStep();
    if (!m_isDone)
        m_isDone = true;
}

// Creates a new mission script action for files.
// FUNCTION: 00828a30 ?Create@Action_File@sr@@SAPAXW4HandlePool@@@Z
void* Action_File::Create(HandlePool pool) { return new (pool) Action_File(s_class); }

// Loads the settings of the script action for files.
// FUNCTION: 00828aa0 ?Load@Action_File@sr@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Action_File::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Action::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        if (key.IsFromVersion(2))
            IO::Read(stream, m_unknown58);
        if (key.IsFromVersion(3))
            IO::Read(stream, m_unknown5C);
    }
}

// Saves the settings of the script action for files.
// FUNCTION: 00828b20 ?Save@Action_File@sr@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Action_File::Save(IO::Stream* stream, ErrorList* errors)
{
    Action::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_unknown58);
        IO::Write(stream, m_unknown5C);
    }
}

// FUNCTION: 00828b60 ?RegisterClass@Action_File@sr@@SAXXZ
void Action_File::RegisterClass()
{
    s_class = new Adept::ReceiverClassData(L"sr::Action_File", Action::s_class, kClassGroupShadowrun, 325, 3, s_versions, Create, 0, 0);
}
}
