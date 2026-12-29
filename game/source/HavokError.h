// The game's receiver for the messages of Havok.
#pragma once

#include "Havok/hkArray.h"
#include "Havok/hkError.h"
#include "Havok/hkPointerMap.h"

// INLINE: 0061a2e0 ?GetCapacity@?$hkArray@H@@QBEHXZ
// INLINE: 0061a350 ??0?$hkArray@H@@QAE@XZ
// Gives the memory back, unless the array uses memory that belongs to somebody else.
// INLINE: 0061a460 ?FreeMemory@?$hkArray@H@@AAEXXZ
// INLINE: 0061a4e0 ??1?$hkArray@H@@QAE@XZ
// Takes some entries off the end.
// INLINE: 0061a6d0 ?PopBack@?$hkArray@H@@QAEXH@Z
// Adds a number at the end; a full array grows first.
// INLINE: 0061a6e0 ?PushBack@?$hkArray@H@@QAEXABH@Z
// INSTANTIATE: template class hkArray<int>;
class HavokError : public hkError
{
public:
    HavokError();
    virtual ~HavokError();

    virtual int    Message(Level level, int id, const char* text, const char* file, int line);
    virtual void   SetEnabled(int id, hkBool enabled);
    virtual hkBool IsEnabled(int id);
    virtual void   EnableAll();
    virtual void   BeginSection(int id, const char* name);
    virtual void   EndSection();

private:
    hkPointerMap<int, int> m_disabledIds;                              // +0x08  the keys count, all values are 1
    hkArray<int>           m_sections;                                 // +0x14
};
