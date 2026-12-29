// The pictures that can be drawn into. The name of the class comes from the exe, the other names are ours. Only what the files here use.
#pragma once

#include "Color.h"
#include "Direct3D.h"
#include "ElementalBaseTexture.h"
#include "NodeReference.h"

namespace Elemental
{
class Snapshot;

// One of the pictures that can be drawn into. The name is ours.
struct __declspec(align(16)) RenderTarget
{
    RenderTarget& operator=(const RenderTarget& other);                // 0x0053b840  without telling the surfaces that they are used twice

    // For a target that shares its surfaces with another one.
    __forceinline void KeepSurfaces()
    {
        DirectX::Surface* color = m_color;
        if (color)
            color->AddRef();
        DirectX::Surface* depth = m_depth;
        if (depth)
            depth->AddRef();
    }
    __forceinline void SetPart(int width, int height)
    {
        m_viewport.m_x = 0;
        m_viewport.m_y = 0;
        m_viewport.m_width = width;
        m_viewport.m_height = height;
    }
    // By a reference to the place.
    __forceinline void SetTexture(BaseTexture* texture)
    {
        NodeReference<BaseTexture>& place = m_textures[0];
        place = texture;
    }
    __forceinline void SetClearColor(const ::Color& color)
    {
        ::Color& place = m_clearColor;
        place = color;
    }

    int                        m_unknown00;                            // +0x00
    DirectX::Surface*          m_color;                                // +0x04
    DirectX::Surface*          m_depth;                                // +0x08
    NodeReference<BaseTexture> m_textures[2];                          // +0x0c
    NodeReference<BaseTexture> m_depthTextures[2];                     // +0x14  a guess
    int                        m_standardTexture;                      // +0x1c  the number under which the shaders find the texture
    int                        m_unknown20;                            // +0x20
    int                        m_unknown24;                            // +0x24
    int                        m_scale;                                // +0x28  so many times smaller than the picture
    bool                       m_clearsColor;                          // +0x2c
    bool                       m_clearsDepth;                          // +0x2d
    bool                       m_clearsStencil;                        // +0x2e
    bool                       m_unknown2F;                            // +0x2f
    bool                       m_unknown30;                            // +0x30
    bool                       m_unknown31;                            // +0x31
    char                       m_unknown32[0x0e];                      // +0x32
    ::Color                    m_clearColor;                           // +0x40
    float                      m_unknown50;                            // +0x50  the depth for clearing, a guess
    int                        m_unknown54;                            // +0x54
    int                        m_unknown58;                            // +0x58
    DirectX::Viewport          m_viewport;                             // +0x5c
    char                       m_unknown74[0x2c];                      // +0x74
};

class RenderTargetManager
{
public:
    RenderTargetManager();                                             // 0x0053bc10
    ~RenderTargetManager();                                            // 0x0053b7c0

    virtual int TakeBackBuffer();                                      // 0x0053a4e0  negative for a failure; the picture of the screen is the first target
    virtual void ReleaseBackBuffer();                                  // 0x0053a500
    virtual void ReleaseTargets(int target);                           // 0x0053b2b0
    // Draws into the screen, or in this game into the picture for the world.
    virtual void SetFirstTarget(Snapshot* snapshot);                   // 0x0053a3b0
    // Finishes the target before it.
    virtual void SetTarget(Snapshot* snapshot, int target, int isCleared);    // 0x0053b520  the last name is a guess
    virtual BaseTexture* GetTexture(int target);                       // what was drawn into it
    virtual int FillTarget(int target, unsigned long color);           // 0x0053a530
    virtual int GetTarget();                                           // 0x0053b820
    virtual BaseTexture* CreateTexture(int width, int height, int format, int unknown); // 0x0053a570
    // Can be drawn into, unlike the first one.
    virtual BaseTexture* CreateColorTexture(int width, int height, int format, int unknown); // 0x0053a640
    virtual BaseTexture* CreateDepthTexture(int unknown1, int unknown2, int unknown3, int unknown4); // 0x0053a7e0
    virtual BaseTexture* CreateCubeTexture(int unknown1, int unknown2, int unknown3, int unknown4); // 0x0053a710
    virtual void UpdateSizes();                                        // 0x0053b830  when the layout has changed

    // The part of the picture that is drawn into is that of the target again.
    void RestoreViewport();                                            // 0x0053a8f0

    // The places of the pictures on the screen, one for each player that shares it.
    struct Picture
    {
        int  m_x;                                                      // +0x00
        int  m_y;                                                      // +0x04
        int  m_width;                                                  // +0x08
        int  m_height;                                                 // +0x0c
        char  m_unknown10[8];                                          // +0x10
        DirectX::Viewport m_viewport;                                  // +0x18
        char  m_unknown30[4];                                          // +0x30
        float m_unknown34;                                             // +0x34  the part of the whole width
        float m_unknown38;                                             // +0x38
        float m_unknown3C;                                             // +0x3c  the part of the whole height
        float m_angle;                                                 // +0x40  that the camera sees from the left to the right side
        float m_aspect;                                                // +0x44  width by height
        char m_unknown48[8];                                           // +0x48
    };

    // Set the place and the size of a picture.
    void SetPictureArea(int numPlayers, int player, int x, int y, int width, int height);   // 0x0053aae0
    void SetPictureScale(int numPlayers, int player, int width, int height, float horizontal, float vertical);   // 0x0053ab50

    void ClearTarget(unsigned target);                                 // 0x0053a920  unless it is empty already
    // Hands the picture on to the texture of the target.
    void CopyToTexture(int target, bool isWhole, bool isKept);         // 0x0053ae30  the last name is a guess

    const Picture& GetPicture() const { return m_pictures[m_currentPicture]; }
    // Whether the last layout has the mark that is meant; not understood.
    bool GetUnknown20() const { return m_unknown18[m_numPlayers - 1]; }

    // Divides the screen for so many players and chooses the part of one of them.
    void SetLayout(int numPlayers, int player)
    {
        m_numPlayers = numPlayers;
        m_player = player;
        m_currentPicture = GetPictureNumber(numPlayers, player);
        UpdateSizes();
    }
    // Goes on with the same player.
    // INLINE: 0074b970 ?SetNumPlayers@RenderTargetManager@Elemental@@QAEXH@Z
    // INSTANTIATE: void (Elemental::RenderTargetManager::*g_useSetNumPlayers)(int) = &Elemental::RenderTargetManager::SetNumPlayers;
    void SetNumPlayers(int numPlayers)
    {
        m_numPlayers = numPlayers;
        int number = GetPictureNumber(numPlayers, m_player);
        m_currentPicture = number;
        UpdateSizes();
    }
    int GetNumPlayers() const { return m_numPlayers; }
    const Picture& GetPictureOf(int player) const { return m_pictures[GetPictureNumber(m_numPlayers, player)]; }
    // Does nothing in this version.
    void SetViewport(int unknown, const Picture* picture);             // 0x0053a3d0

    // The screen itself is the first target.
    const RenderTarget* GetScreen(int target = 0) const { return &m_targets[target]; }
    unsigned GetScreenWidth() const { return m_targets[1].m_viewport.m_width; }

    // The pictures for one player stand first, then those for two, three and four.
    static int GetPictureNumber(int numPlayers, int player)
    {
        int first[] = { 0, 1, 3, 6 };
        if (player >= numPlayers)
            player = 0;
        return first[numPlayers - 1] + player;
    }

protected:
    int     m_unknown04;                                               // +0x04
    RenderTarget* m_targets;                                           // +0x08
    int     m_unknown0C;                                               // +0x0c
    Picture* m_pictures;                                               // +0x10
    int     m_unknown14;                                               // +0x14
    bool*   m_unknown18;                                               // +0x18
    int     m_unknown1C;                                               // +0x1c
    int     m_numPlayers;                                              // +0x20  who share the screen
    int     m_player;                                                  // +0x24  who is drawn
    int     m_currentPicture;                                          // +0x28
};
}
extern Elemental::RenderTargetManager* g_renderTargetManager;          // 0x01279898
