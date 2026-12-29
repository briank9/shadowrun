// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptDifficulty.cpp - the name is ours, the exe does not give the original one away.
// The settings of a level of difficulty. The functions are at 0x0052e3b0-0x0052e8db in the exe.
#include "AdeptDifficulty.h"
#include "ErrorList.h"
#include "Stream.h"

namespace Adept
{
NodeClassData* Difficulty::s_class;
NodeClassData* DifficultyEntry::s_class;

static const unsigned short s_versions[] = { 0 };                      // 0x00f22694
static const unsigned short s_entryVersions[] = { 0, 0 };              // 0x00f22698

// FUNCTION: 0052e3b0 ?UnregisterClass@Difficulty@Adept@@SAXXZ
void Difficulty::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// Creates the settings of a difficulty; the factor starts as 1.
// FUNCTION: 0052e3d0 ??0Difficulty@Adept@@QAE@PAVClassData@@@Z
Difficulty::Difficulty(ClassData* classData) : Node(classData), m_level(1.0f) {}

// Destructor: sets the vtable of its own class and goes on with the destructor of the base class.
// FUNCTION: 0052e400 ??1Difficulty@Adept@@UAE@XZ
// FUNCTION: 0052e4f0 ??_GDifficulty@Adept@@UAEPAXI@Z
Difficulty::~Difficulty() {}

// FUNCTION: 0052e410 ?GetSetting@Difficulty@Adept@@UAEMH@Z
float Difficulty::GetSetting(int number) { return 0; }

// Sets the 32-bit value at offset 0 of the second argument to -1 and returns zero.
// FUNCTION: 0052e420 ?FindSetting@Difficulty@Adept@@UAEHABVSharedWString@@PAH@Z
int Difficulty::FindSetting(const SharedWString& name, int* number)
{
    *number = -1;
    return 0;
}

// FUNCTION: 0052e430 ?UnregisterClass@DifficultyEntry@Adept@@SAXXZ
void DifficultyEntry::UnregisterClass()
{
    delete s_class;
    s_class = 0;
}

// ORIGINAL BUG: both halves should be stretched to the whole range, that is doubled. As it is, the upper half ends in the middle
// between the two values, and the lower half gets to a quarter of the way and then jumps to the high value.
// FUNCTION: 0052e460 ?GetValue@DifficultyEntry@Adept@@QBEMM@Z
float DifficultyEntry::GetValue(float level) const
{
    if (m_isUpperHalf)
    {
        if (level <= 0.5f)
            return m_range.m_low;
        level = level - 0.5;
    }
    else if (m_isLowerHalf)
    {
        if (level >= 0.5f)
            return m_range.m_high;
        level = level * 0.5;
    }
    return m_range.m_low + (m_range.m_high - m_range.m_low) * level;
}

// Load or save step of a class: turns the class number of the saved object into its version number and calls the load or save function
// of the class with it.
// FUNCTION: 0052e520 ?Load@Difficulty@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void Difficulty::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
}

// FUNCTION: 0052e550 ?Save@Difficulty@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void Difficulty::Save(IO::Stream* stream, ErrorList* errors) { Node::Save(stream, errors); }

// FUNCTION: 0052e5e0 ?RegisterClass@Difficulty@Adept@@SAXXZ
void Difficulty::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::Difficulty", Node::s_class, kClassGroupAdept, 168, 0, s_versions, 0);
}

// FUNCTION: 0052e5a0 ??_GDifficultyEntry@Adept@@UAEPAXI@Z
// FUNCTION: 0052e6e0 ?Create@DifficultyEntry@Adept@@SAPAXW4HandlePool@@@Z
void* DifficultyEntry::Create(HandlePool pool) { return new (pool) DifficultyEntry(s_class); }

// Loads an entry of a difficulty level: two numbers and two marks.
// FUNCTION: 0052e720 ?Load@DifficultyEntry@Adept@@UAEXPAVStream@IO@@ABVClassKey@@PAVErrorList@@@Z
void DifficultyEntry::Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors)
{
    Node::Load(stream, ClassKey(key, s_class), errors);
    if (!errors->HasErrors())
    {
        IO::Read(stream, m_range);
        IO::Read(stream, m_isUpperHalf);
        IO::Read(stream, m_isLowerHalf);
    }
}

// Saves an entry of the difficulty settings: the base part and, for old versions, both values and both marks.
// FUNCTION: 0052e790 ?Save@DifficultyEntry@Adept@@UAEXPAVStream@IO@@PAVErrorList@@@Z
void DifficultyEntry::Save(IO::Stream* stream, ErrorList* errors)
{
    Node::Save(stream, errors);
    if (!errors->HasErrors())
    {
        IO::Write(stream, m_range);
        IO::Write(stream, m_isUpperHalf);
        IO::Write(stream, m_isLowerHalf);
    }
}

// FUNCTION: 0052e7e0 ?RegisterClass@DifficultyEntry@Adept@@SAXXZ
void DifficultyEntry::RegisterClass()
{
    s_class = new NodeClassData(L"Adept::DifficultyEntry", Node::s_class, kClassGroupAdept, 172, 1, s_entryVersions, Create);
}
}

// INLINE: 0052e560 ??$IsA@VDifficulty@Adept@@@Node@@QBE_NXZ
// INLINE: 0052e5d0 ??$IsA@VDifficultyEntry@Adept@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<Adept::Difficulty>() const;
// INSTANTIATE: template bool Node::IsA<Adept::DifficultyEntry>() const;
