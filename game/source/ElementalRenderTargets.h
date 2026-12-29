// The pictures that can be drawn into. The name of the class comes from the exe, the other names are ours. Only what the files here use.
#pragma once

namespace Elemental
{
class BaseTexture;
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
    virtual BaseTexture* GetTexture(int target);                       // what was drawn into it

    // The part of the picture that is drawn into is that of the target again.
    void RestoreViewport();                                            // 0x0053a8f0

    // Chooses between two versions of some shaders.
    bool GetUnknown3D() const { return m_unknown3D; }
    struct Screen
    {
        char     unknown00[0x64];                                      // +0x00
        unsigned backBufferWidth;                                      // +0x64  in pixels
        unsigned backBufferHeight;                                     // +0x68
        char     unknown6C[0x98];                                      // +0x6c
        unsigned width;                                                // +0x104  in pixels
    };

    const Screen* GetScreen() const { return m_screen; }
    unsigned GetScreenWidth() const { return m_screen->width; }

private:
    int     m_unknown04;                                               // +0x04
    Screen* m_screen;                                                  // +0x08
    char    m_unknown0C[0x31];                                         // +0x0c
    bool    m_unknown3D;                                               // +0x3d
};
}
extern Elemental::RenderTargetManager* g_renderTargetManager;          // 0x01279898
