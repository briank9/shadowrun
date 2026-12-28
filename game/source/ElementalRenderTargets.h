// The pictures that can be drawn into. The name of the class comes from the exe, the other names are ours. Only what the files here use.
#pragma once

namespace Elemental
{
class Snapshot;

class RenderTargetManager
{
public:
    virtual void TakeBackBuffer();                                     // 0x0053a4e0  the picture of the screen is the first target
    virtual void ReleaseBackBuffer();                                  // 0x0053a500
    virtual void ReleaseTargets(int target);                           // 0x0053b2b0
    virtual void ChooseTarget(int target);                             // 0x0053a3b0
    // Finishes the target before it.
    virtual void SetTarget(Snapshot* snapshot, int target, int isCleared);    // 0x0053b520  the last name is a guess
};
}
extern Elemental::RenderTargetManager* g_renderTargetManager;          // 0x01279898
