// The files that the menus need. Only what the files here use so far. The name of the class is that of the exe.
#pragma once

#include "AdeptShellData.h"
#include "GameState.h"
#include "ResourceId.h"

namespace sr
{
class ControllerProfile;

class ShellData : public Adept::AdeptShellData
{
public:
    // Loads one of the ready-made layouts for the controller. The name is a guess.
    ControllerProfile* LoadControlLayout(int number);                  // 0x00746620
    // The maps and their files, by the number of the map in the list. The functions of the second kind use another list.
    ResourceId GetMap(PCNetwork::GameState::MapNumber number) const;                // 0x00744e10
    SharedString GetMapFile(PCNetwork::GameState::MapNumber number) const;          // 0x00746470
    SharedString GetReferenceFile(const PCNetwork::GameState::MapNumber& number) const; // 0x007450c0
    ResourceId GetOtherMap(PCNetwork::GameState::MapNumber number) const;           // 0x00744e70
    SharedString GetOtherMapFile(PCNetwork::GameState::MapNumber number) const;     // 0x007464c0
    SharedString GetOtherReferenceFile(const PCNetwork::GameState::MapNumber& number) const; // 0x00745100
    unsigned GetNumMaps() const;                                       // 0x00744ff0  for matches against others

    char              m_unknown1C[0x394 - sizeof(Adept::AdeptShellData)];
    int               m_quickMatchRace;                                // +0x394  a guess
    char              m_unknown398[0x68];                              // +0x398
    Array<ResourceId> m_controlLayouts;                                // +0x400
};
}
