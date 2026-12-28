// The dedicated server and its connection to the program that controls it. Only what the files here use so far.
#pragma once

class DSManagerInterface;
extern DSManagerInterface* g_dsManager;                                // 0x01278c80

// The name comes from the exe, the names of the functions are ours.
class DSManagerInterface
{
public:
    virtual ~DSManagerInterface();
    virtual void Update();                                             // 0x006f47e0 for sr::DSManager

    // INLINE: 004ee160 ?Get@DSManagerInterface@@SAPAV1@XZ
    static DSManagerInterface* Get() { return g_dsManager; }
};
