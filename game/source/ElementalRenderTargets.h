// The pictures that can be drawn into. The name of the class comes from the exe, the other names are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "Color.h"
#include "Direct3D.h"
#include "ElementalBaseTexture.h"
#include "NodeReference.h"
#include "Vec4.h"

namespace Elemental
{
class Snapshot;

// One of the pictures that can be drawn into. The name is ours.
struct __declspec(align(16)) RenderTarget
{
    RenderTarget() {}
    ~RenderTarget() {}
    // Does not tell the surfaces that they are used twice.
    RenderTarget& operator=(const RenderTarget& other)
    {
        m_unknown00 = other.m_unknown00;
        m_color = other.m_color;
        m_depth = other.m_depth;
        for (int i = 0; i < 2; ++i)
            m_textures[i] = other.m_textures[i].Get();
        for (int i = 0; i < 2; ++i)
            m_depthTextures[i] = other.m_depthTextures[i].Get();
        m_standardTexture = other.m_standardTexture;
        m_unknown20 = other.m_unknown20;
        m_unknown24 = other.m_unknown24;
        m_scale = other.m_scale;
        m_clearsColor = other.m_clearsColor;
        m_clearsDepth = other.m_clearsDepth;
        m_clearsStencil = other.m_clearsStencil;
        m_unknown2F = other.m_unknown2F;
        m_unknown30 = other.m_unknown30;
        m_unknown31 = other.m_unknown31;
        m_clearColor = other.m_clearColor;
        m_unknown50 = other.m_unknown50;
        m_unknown54 = other.m_unknown54;
        m_unknown58 = other.m_unknown58;
        m_viewport = other.m_viewport;
        m_parts.CopyFromReadBack(other.m_parts);
        m_unknown80 = other.m_unknown80;
        m_unknown90 = other.m_unknown90;
        m_unknown94 = other.m_unknown94;
        m_unknown95 = other.m_unknown95;
        return *this;
    }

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
        ::Color& place = (::Color&)m_clearColor;
        place = color;
    }

    int                        m_unknown00;                            // +0x00
    DirectX::Surface*          m_color;                                // +0x04
    DirectX::Surface*          m_depth;                                // +0x08
    NodeReference<BaseTexture> m_textures[2];                          // +0x0c
    NodeReference<BaseTexture> m_depthTextures[2];                     // +0x14  a guess
    int                        m_standardTexture;                      // +0x1c  the number under which the shaders find the texture
    int                        m_unknown20;                            // +0x20  the same for m_depthTextures; -1: none
    int                        m_unknown24;                            // +0x24
    int                        m_scale;                                // +0x28  so many times smaller than the picture
    bool                       m_clearsColor;                          // +0x2c
    bool                       m_clearsDepth;                          // +0x2d
    bool                       m_clearsStencil;                        // +0x2e
    bool                       m_unknown2F;                            // +0x2f
    bool                       m_unknown30;                            // +0x30
    bool                       m_unknown31;                            // +0x31
    Vec4                       m_clearColor;                           // +0x40
    float                      m_unknown50;                            // +0x50  the depth for clearing, a guess
    int                        m_unknown54;                            // +0x54
    unsigned long              m_unknown58;                            // +0x58  the same for the stencil
    DirectX::Viewport          m_viewport;                             // +0x5c
    Array<DirectX::Rect>       m_parts;                                // +0x74  what is cleared when the target takes the place of another one
    Vec4                       m_unknown80;                            // +0x80
    int                        m_unknown90;                            // +0x90
    bool                       m_unknown94;                            // +0x94
    bool                       m_unknown95;                            // +0x95
};

class RenderTargetManager
{
public:
    static void Startup();                                             // 0x0053a380  the names of these two are ours
    static void Shutdown();                                            // 0x0053a390

    RenderTargetManager();                                             // 0x0053bc10
    ~RenderTargetManager();                                            // 0x0053b7c0

    virtual int TakeBackBuffer();                                      // 0x0053a4e0  negative for a failure; the picture of the screen is the first target
    virtual int ReleaseBackBuffer();                                   // 0x0053a500
    virtual void ReleaseTargets(int target);                           // 0x0053b2b0
    // Draws into the screen, or in this game into the picture for the world.
    virtual void SetFirstTarget(Snapshot* snapshot);                   // 0x0053a3b0
    // Finishes the target before it. Always 0.
    virtual int SetTarget(Snapshot* snapshot, int target, int isCleared);    // 0x0053b520  the last name is a guess
    virtual BaseTexture* GetTexture(int target);                       // 0x0053add0  what was drawn into it
    virtual int FillTarget(int target, unsigned long color);           // 0x0053a530
    virtual int GetTarget();                                           // 0x0053b820
    virtual BaseTexture* CreateTexture(unsigned width, unsigned height, unsigned depth, int format, unsigned long usage); // 0x0053a570
    // Can be drawn into, unlike the first one.
    virtual BaseTexture* CreateColorTexture(unsigned width, unsigned height, int format, unsigned long usage); // 0x0053a640
    virtual BaseTexture* CreateDepthTexture(unsigned width, unsigned height, int format); // 0x0053a7e0
    virtual BaseTexture* CreateCubeTexture(unsigned width, unsigned height, int format, unsigned long usage); // 0x0053a710
    virtual void UpdateSizes();                                        // 0x0053b830  when the layout has changed

    // The part of the picture that is drawn into is that of the target again.
    void RestoreViewport();                                            // 0x0053a8f0

    enum { kNumPictures = 10 };
    // The places of the pictures on the screen, one for each player that shares it.
    struct Picture
    {
        DirectX::Viewport m_area;                                      // +0x00
        DirectX::Viewport m_viewport;                                  // +0x18
        Vec4  m_part;                                                  // +0x30  of the whole picture: left, right, top, bottom
        float m_angle;                                                 // +0x40  that the camera sees from the left to the right side
        float m_aspect;                                                // +0x44  width by height

        Picture() {}
        Picture& operator=(const Picture& other)
        {
            m_area = other.m_area;
            m_viewport = other.m_viewport;
            m_part = other.m_part;
            m_angle = other.m_angle;
            m_aspect = other.m_aspect;
            return *this;
        }
    };

    // Set the place and the size of a picture.
    void SetPictureArea(int numPlayers, int player, int x, int y, int width, int height);   // 0x0053aae0
    void SetPictureScale(int numPlayers, int player, int width, int height, float horizontal, float vertical);   // 0x0053ab50

    void ClearTarget(unsigned target);                                 // 0x0053a920  unless it is empty already
    void SelectTarget(int target);                                     // 0x0053a8a0  tells the graphics card to draw into it
    // Gives the pictures of the target to the shaders that read them.
    void SetTextures(Snapshot* snapshot, int target);                  // 0x0053aee0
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
    int     m_target;                                                  // +0x04  the one that is drawn into
    Array<RenderTarget> m_targets;                                     // +0x08
    Array<Picture> m_pictures;                                         // +0x10
    Array<bool> m_unknown18;                                           // +0x18
    int     m_numPlayers;                                              // +0x20  who share the screen
    int     m_player;                                                  // +0x24  who is drawn
    int     m_currentPicture;                                          // +0x28
};
}
extern Elemental::RenderTargetManager* g_renderTargetManager;          // 0x01279898
