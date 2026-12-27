// A value that every thread has for itself, kept in a TLS slot of Windows.
#pragma once

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

// INSTANTIATE: template class hkThreadLocalData<int>;
// INSTANTIATE: class hkMonitorStream;
// INSTANTIATE: template class hkThreadLocalData<hkMonitorStream*>;
template <class T>
class hkThreadLocalData
{
public:
    // Two copies of this are in the exe next to Havok.cpp. They must be the ones for int and hkMonitorStream*, because the one
    // for hkThreadMemory* came earlier; which is which cannot be seen.
    // INLINE: 00609de0 ?GetData@?$hkThreadLocalData@H@@QBEHXZ
    // INLINE: 00609df0 ?GetData@?$hkThreadLocalData@PAVhkMonitorStream@@@@QBEPAVhkMonitorStream@@XZ
    __forceinline T GetData() const { return (T)TlsGetValue(m_slot); }

private:
    unsigned long m_slot;
};
