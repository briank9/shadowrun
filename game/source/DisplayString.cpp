// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DisplayString.cpp - the name is ours, the exe does not give the original one away.
// Texts that the player sees. The functions are at 0x004ea8f0-0x004eaa72 in the exe.
#include "DisplayString.h"
#include "DisplayStringManager.h"
#include "Stream.h"

// Returns a number in disguised form: turned around and with its odd bits swapped, against memory search programs.
// FUNCTION: 004ea8f0 ?Convert@HiddenNumber@@SAII@Z
unsigned HiddenNumber::Convert(unsigned value) { return (value & 0x55555555) | (~value & 0xaaaaaaaa); }

// FUNCTION: 004ea910 ?SetConverted@HiddenNumber@@QAEXI@Z
void HiddenNumber::SetConverted(unsigned value) { m_value = value; }

// FUNCTION: 004ea920 ?GetConverted@HiddenNumber@@QBEIXZ
unsigned HiddenNumber::GetConverted() const { return m_value; }

// Stores a number in disguised form, against memory search programs.
// FUNCTION: 004ea930 ?Set@HiddenNumber@@QAEXI@Z
void HiddenNumber::Set(unsigned value) { m_value = Convert(value); }

// Stores a number in hidden form (every second bit turned over), so that cheat programs do not find it.
// FUNCTION: 004ea950 ?SetText@DisplayString@@QAEXPB_W@Z
void DisplayString::SetText(const wchar_t* text) { Set((unsigned)text); }

// Returns a number that is stored in hidden form (every second bit turned over).
// FUNCTION: 004ea970 ?Get@HiddenNumber@@QBEIXZ
unsigned HiddenNumber::Get() const { return Convert(m_value); }

// Returns the real value of a number that is stored in disguised form.
// FUNCTION: 004ea990 ?GetText@DisplayString@@QBEPB_WXZ
const wchar_t* DisplayString::GetText() const { return (const wchar_t*)Get(); }

// Looks up a displayed text whose number is stored in hidden form.
// FUNCTION: 004ea9b0 ?Load@DisplayString@@QAEXABV?$Array@UResourceId@@@@@Z
void DisplayString::Load(const Array<ResourceId>& table) { g_displayStringManager->Load(table, Get(), this); }

// Destroys a displayed text: takes it out of the global manager of displayed texts and fills its first value with 0xaaaaaaaa.
// FUNCTION: 004ea9e0 ?Unload@DisplayString@@QAEXXZ
void DisplayString::Unload()
{
    g_displayStringManager->Unload(this);
    m_value = 0xaaaaaaaa;                                              // 0 in the hidden form
}

namespace IO
{
// Reads 4 bytes from a stream and stores them; returns the stream.
// FUNCTION: 004eaa20 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAVDisplayString@@@Z
Stream* ReadValue(Stream* stream, DisplayString& value)
{
    unsigned number;
    stream->ReadBytes(&number, sizeof(number));
    value.SetConverted(number);
    return stream;
}

// Writes 4 bytes to a stream and returns the stream.
// FUNCTION: 004eaa50 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABVDisplayString@@@Z
Stream* WriteValue(Stream* stream, const DisplayString& value)
{
    unsigned number = value.GetConverted();
    stream->WriteBytes(&number, sizeof(number));
    return stream;
}
}
// INLINE: 004eaa00 ??1DisplayString@@QAE@XZ
// INSTANTIATE: void DeleteDisplayString(DisplayString* text) { text->~DisplayString(); }
