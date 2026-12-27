// Havok's time measurement: every thread writes its timer commands into a buffer of its own.
#pragma once

#include "Havok/hkBool.h"
#include "Havok/hkThreadLocalData.h"

// A wrapper around one value.
// INSTANTIATE: template class hkPadSpu<float>;
template <class T>
class hkPadSpu
{
public:
    // INLINE: 0060e5c0 ??0?$hkPadSpu@M@@QAE@XZ
    hkPadSpu() {}
    // INLINE: 0060e5d0 ??4?$hkPadSpu@M@@QAEXM@Z
    // INLINE: 00609e00 ??4?$hkPadSpu@PAD@@QAEXPAD@Z
    void operator=(T value) { m_value = value; }
    // INLINE: 0060e5e0 ?Get@?$hkPadSpu@M@@QBEMXZ
    // INLINE: 00609e10 ?Get@?$hkPadSpu@PAD@@QBEPADXZ
    T Get() const { return m_value; }
    // INLINE: 0060e5f0 ??B?$hkPadSpu@M@@QBEMXZ
    operator T() const { return m_value; }

private:
    T m_value;
};

// The functions below take the object on the stack (__cdecl), not in ecx.
class hkMonitorStream
{
public:
    // INLINE: 0060a130 ?GetInstance@hkMonitorStream@@SAAAV1@XZ
    static hkMonitorStream& GetInstance() { return *s_instance.GetData(); }

    // INLINE: 0060a140 ?GetEnd@hkMonitorStream@@QAAPADXZ
    char* __cdecl GetEnd() { return m_end.Get(); }
    // INLINE: 0060a150 ?GetCapacityMinus16@hkMonitorStream@@QAAPADXZ
    char* __cdecl GetCapacityMinus16() { return m_capacityMinus16.Get(); }
    // INLINE: 0060a160 ?MemoryAvailable@hkMonitorStream@@QAA?AVhkBool@@XZ
    hkBool __cdecl MemoryAvailable() { return GetEnd() < GetCapacityMinus16(); }
    // INLINE: 0060a180 ?SetEnd@hkMonitorStream@@QAAXPAD@Z
    void __cdecl SetEnd(char* end) { m_end = end; }

private:
    hkPadSpu<char*> m_start;                                           // +0x00
    hkPadSpu<char*> m_end;                                             // +0x04  the next command goes here
    hkPadSpu<char*> m_capacity;                                        // +0x08
    hkPadSpu<char*> m_capacityMinus16;                                 // +0x0c

    static hkThreadLocalData<hkMonitorStream*> s_instance;             // 0x0195b8f8
};
