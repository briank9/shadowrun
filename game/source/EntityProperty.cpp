// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// EntityProperty.cpp - the name is ours, the exe does not give the original one away.
// The values of a class that a level can set. The functions are at 0x0052f450-0x0052f6e2 in the exe.
#include "AdeptClassData.h"

namespace Adept
{
// Finds an entry in an array of pointers by the 12-bit number in its key; returns null when there is none.
// FUNCTION: 0052f4a0 ?Find@EntityPropertyList@Adept@@QAEPAVEntityProperty@2@H@Z
EntityProperty* EntityPropertyList::Find(int number)
{
    for (int i = 0; i < GetSize(); ++i)
    {
        EntityProperty& property = (*this)[i];
        if (property.GetNumber() == number)
            return &property;
    }
    return 0;
}
}

// INLINE: 0052f080 ??_EEntityProperty@Adept@@QAEPAXI@Z
// INLINE: 0052f0f0 ??0?$Array@VEntityProperty@Adept@@@@QAE@XZ
// INLINE: 0052f100 ??1?$Array@VEntityProperty@Adept@@@@QAE@XZ
// INLINE: 0052f450 ??A?$Array@VEntityProperty@Adept@@@@QAEAAVEntityProperty@Adept@@H@Z
// INLINE: 0052f460 ?GetSize@?$Array@VEntityProperty@Adept@@@@QBEHXZ
// INLINE: 0052f4e0 ?Resize@?$Array@VEntityProperty@Adept@@@@QAEXH@Z
// INLINE: 0052f5e0 ?Append@?$Array@VEntityProperty@Adept@@@@QAEXABVEntityProperty@Adept@@@Z
// INSTANTIATE: template class Array<Adept::EntityProperty>;
