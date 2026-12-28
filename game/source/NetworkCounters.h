// Counts what goes through the network. Only what the files here use; the names are ours.
#pragma once

class SharedString;

namespace Adept
{
class NetworkCounters
{
public:
    // The numbers of the counters. Below them there is one for each machine, by its number in the match.
    enum { kNumMessages = 0x100, kNumBytes = 0x101, kFirstMessageType = 0x12c };

    void SetName(int counter, const SharedString& name);          // 0x004f59e0
    void Update();                                                     // 0x004f4c10  how much it is in a second
    void Add(int counter, int amount);                                 // 0x004f5940

    static NetworkCounters* Get();                                     // 0x004f3da0
};
}
