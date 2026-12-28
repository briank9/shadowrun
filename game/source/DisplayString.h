// Texts that the player sees. Objects hold the address of the text in a hidden form.
#pragma once

#include "Array.h"
#include "ResourceId.h"

namespace IO { class Stream; }

// A number that cannot be found in memory by looking for its value. All names are ours.
class HiddenNumber
{
public:
    // Every second bit is turned around; doing it twice gives the number back.
    static unsigned Convert(unsigned value);

    void SetConverted(unsigned value);
    unsigned GetConverted() const;
    void Set(unsigned value);
    unsigned Get() const;

protected:
    unsigned m_value;
};

// At first this is the number of a text; Load puts the address of the text in its place.
class DisplayString : public HiddenNumber
{
public:
    DisplayString() { SetText(0); }
    ~DisplayString() { Unload(); }
    // Does not copy anything: the text belongs to one object only. So an array that grows loses its texts.
    DisplayString& operator=(const DisplayString& other) { return *this; }

    void SetText(const wchar_t* text);
    const wchar_t* GetText() const;
    // Does nothing when the texts are switched off.
    // The table has one file for each language.
    void Load(const Array<ResourceId>& table);
    void Unload();
};

namespace IO
{
Stream* ReadValue(Stream* stream, DisplayString& value);
Stream* WriteValue(Stream* stream, const DisplayString& value);
}
