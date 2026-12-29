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

    // The places of the pictures on the screen, one for each player that shares it.
    struct Picture
    {
        int  m_x;                                                      // +0x00
        int  m_y;                                                      // +0x04
        int  m_width;                                                  // +0x08
        int  m_height;                                                 // +0x0c
        char m_unknown10[0x40];                                        // +0x10
    };

    void ClearTarget(unsigned target);                                 // 0x0053a920  unless it is empty already
    // Hands the picture on to the texture of the target.
    void CopyToTexture(int target, bool isWhole, int unknown);         // 0x0053ae30

    const Picture& GetPicture() const { return m_pictures[m_currentPicture]; }
    // Whether the last layout has the mark that is meant; not understood.
    bool GetUnknown20() const { return m_unknown20[m_unknown18 - 1]; }

    const Screen* GetScreen() const { return m_screen; }
    unsigned GetScreenWidth() const { return m_screen->width; }

private:
    int     m_unknown04;                                               // +0x04
    Screen* m_screen;                                                  // +0x08
    int     m_unknown0C;                                               // +0x0c
    Picture* m_pictures;                                               // +0x10
    int     m_unknown14;                                               // +0x14
    int     m_unknown18;                                               // +0x18
    int     m_unknown1C;                                               // +0x1c
    bool*   m_unknown20;                                               // +0x20
    int     m_unknown24;                                               // +0x24
    int     m_currentPicture;                                          // +0x28
    char    m_unknown2C[0x11];                                         // +0x2c
    bool    m_unknown3D;                                               // +0x3d
};
}
extern Elemental::RenderTargetManager* g_renderTargetManager;          // 0x01279898
