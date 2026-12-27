// Start and end of Havok's base library.
#pragma once

class hkMemory;
class hkThreadMemory;

typedef void (__cdecl* hkErrorReportFunction)(const char* text, void* argument);

namespace hkBaseSystem
{
    int Init(hkMemory* memory, hkThreadMemory* threadMemory, hkErrorReportFunction report, void* argument);   // 0x00a4b150
    int Quit();                                                        // 0x00a4b350
    int InitThread(hkThreadMemory* threadMemory);                      // 0x00a4afa0
    int ClearThreadResources();                                        // 0x00a4afd0
}
