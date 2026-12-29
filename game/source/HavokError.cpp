// HavokError.cpp - the name is ours, the exe does not give the original one away.
// The game's receiver for the messages of Havok: it shows none of them, and lets only failed checks and errors stop the
// program. The functions are at 0x0061a2e0-0x0061a84f in the exe.
#include "HavokError.h"

// Switches a kind of error message off by its number, or on again.
// FUNCTION: 0061a370 ?SetEnabled@HavokError@@UAEXHVhkBool@@@Z
void HavokError::SetEnabled(int id, hkBool enabled)
{
    if (enabled)
        m_disabledIds.Remove(id);
    else
        m_disabledIds.Insert(id, 1);
}

// Returns whether a message is a real error (kind 2 or 3) and switched on.
// FUNCTION: 0061a3a0 ?Message@HavokError@@UAEHW4Level@hkError@@HPBD1H@Z
int HavokError::Message(Level level, int id, const char*, const char*, int)
{
    if (!IsEnabled(id))
        return 0;
    if (level == kAssert || level == kError)
        return 1;
    return 0;
}

// Switches off messages by their numbers. Nothing in this exe sends any of them; most likely they belong to checks that
// only the debug version of Havok makes. 0x47b91356 is in the list twice, as in the exe.
// FUNCTION: 0061a520 ??0HavokError@@QAE@XZ
HavokError::HavokError()
{
    SetEnabled(0x6cee9071, false);
    SetEnabled(0x6e8d163b, false);
    SetEnabled(0x34df5494, false);
    SetEnabled(0xf0ff0080, false);
    SetEnabled(0x2ff8c16f, false);
    SetEnabled(0xf0ff0082, false);
    SetEnabled(0x11fce585, false);
    SetEnabled(0x2a2cde91, false);
    SetEnabled(0x0074d64d, false);
    SetEnabled(0x267bc474, false);
    SetEnabled(0x47b91356, false);
    SetEnabled(0x585dc0db, false);
    SetEnabled(0x234f224a, false);
    SetEnabled(0xf3768206, false);
    SetEnabled(0x47b91356, false);
    SetEnabled(0x555b54ab, false);
    SetEnabled(0x0f0e546a, false);
    SetEnabled(0xad6788dd, false);
    SetEnabled(0x38f1276d, false);
    SetEnabled(0x20096aae, false);
}

// Tells whether a Havok message with the given number is switched on: it is when the number is not in the table of silenced ones.
// FUNCTION: 0061a720 ?IsEnabled@HavokError@@UAE?AVhkBool@@H@Z
hkBool HavokError::IsEnabled(int id) { return m_disabledIds.GetWithDefault(id, 0) == 0; }

// Lets all messages through again that were switched off by their number.
// FUNCTION: 0061a740 ?EnableAll@HavokError@@UAEXXZ
void HavokError::EnableAll() { m_disabledIds.Clear(); }

// Notes the number of the section that Havok begins; the name is not kept.
// FUNCTION: 0061a750 ?BeginSection@HavokError@@UAEXHPBD@Z
void HavokError::BeginSection(int id, const char*) { m_sections.PushBack(id); }

// FUNCTION: 0061a780 ?EndSection@HavokError@@UAEXXZ
void HavokError::EndSection() { m_sections.PopBack(); }

// Destroys the object that receives the error messages of Havok, with its two tables.
// FUNCTION: 0061a790 ??1HavokError@@UAE@XZ
// FUNCTION: 0061a820 ??_GHavokError@@UAEPAXI@Z
HavokError::~HavokError() {}
