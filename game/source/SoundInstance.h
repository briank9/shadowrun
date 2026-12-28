// A sound that has been started. Only what the files here use.
#pragma once

#include "Node.h"

namespace Adept
{
class WSoundInstance : public Node
{
public:
    // Posts the event that belongs to the end of the sound, if there is one.
    void Stop();                                                       // 0x004e5050
};
}
