// The pictures of this game that can be drawn into. The name of the class comes from the exe, the others are ours.
#pragma once

#include "ElementalRenderTargets.h"
#include "GameMemory.h"

extern void* g_shadowrunHeap;                                          // 0x01942e4c  the name is ours

namespace sr
{
class srRenderTargetManager : public Elemental::RenderTargetManager
{
public:
    // The places in the list of the targets that this class makes. The names are guesses.
    enum Target
    {
        kScreen = 0, kWorld = 1, kFirstSmall = 2, kFirstQuarter = 13, kFirstSquare = 15, kFirstUnknown33 = 33, kFirstOneColor = 36,
        kFirstShadow = 39, kNumShadows = 8, kAllShadows = 47, kNormals = 48, kUnknown57 = 57, kShadowsWithoutClear = 58, kUnknown59 = 59,
        kUnknown60 = 60
    };

    // INLINE: 00732580 ??0srRenderTargetManager@sr@@QAE@XZ
    srRenderTargetManager()
    {
        m_unknown3C = false;
        m_unknown2C = 0;
        m_unknown30 = false;
        m_unknown34 = m_unknown38 = 1.0f;
    }
    ~srRenderTargetManager();

    static void Create();
    static void Destroy();

    virtual int TakeBackBuffer();
    virtual void ReleaseTargets(int target);
    virtual void SetFirstTarget(Elemental::Snapshot* snapshot);
    virtual void UpdateSizes();

    // Makes all targets for a picture of this size.
    void CreateTargets(bool changesScreen, int width, int height, bool isFullScreen); // 0x00732e60

    // Whether the graphics card can blend pictures of floats. It chooses between two versions of some shaders.
    bool CanBlendFloats() const { return m_canBlendFloats; }
    void AllowFloatPictures(bool isAllowed) { m_unknown3C = isAllowed; }

private:
    // A texture of its own for the target.
    __forceinline Elemental::BaseTexture* MakeTexture(Elemental::RenderTarget& target, int width, int height, int format)
    {
        Elemental::BaseTexture* texture = CreateColorTexture(width, height, format, 0);
        target.SetTexture(texture);
        texture->GetCurrent()->m_texture->GetSurface(0, &target.m_color);
        return texture;
    }
    void SetPictureView(int numPlayers, int player, float angle, float aspect);
    // Divides the screen for one to four players.
    void SetPictures(int width, int height, int viewWidth, int viewHeight, bool isWide, bool isSqueezed);
    void SetView(int picture, float angle, float aspect)
    {
        m_pictures[picture].m_angle = angle;
        m_pictures[picture].m_aspect = aspect;
    }

    // The size of a target from that of the whole picture.
    // INLINE: 007328c0 ?SetSize@srRenderTargetManager@sr@@AAEXHHH@Z
    void SetSize(int target, int width, int height)
    {
        Elemental::RenderTarget& place = m_targets[target];
        place.m_viewport.m_width = width / place.m_scale;
        place.m_viewport.m_height = height / place.m_scale;
    }

    int   m_unknown2C;                                                 // +0x2c
    bool  m_unknown30;                                                 // +0x30
    float m_unknown34;                                                 // +0x34
    float m_unknown38;                                                 // +0x38
    bool  m_unknown3C;                                                 // +0x3c  allows pictures of floats, a guess
    bool  m_canBlendFloats;                                            // +0x3d
};
}
