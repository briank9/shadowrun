// The files that the menus need. Only what the files here use so far. The name of the class is that of the exe.
#pragma once

#include "AdeptShellData.h"
#include "ResourceId.h"

namespace sr
{
class ControllerProfile;

class ShellData : public Adept::AdeptShellData
{
public:
    // Loads one of the ready-made layouts for the controller. The name is a guess.
    ControllerProfile* LoadControlLayout(int number);                  // 0x00746620

    char              m_unknown1C[0x400 - sizeof(Adept::AdeptShellData)];
    Array<ResourceId> m_controlLayouts;                                // +0x400
};
}
