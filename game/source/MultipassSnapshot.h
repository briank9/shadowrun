// Everything that the camera of a player sees in one frame, and the steps that make a finished picture out of it. The name of the class
// comes from the exe, the others are ours.
#pragma once

#include "Array.h"
#include "ArrayList.h"
#include "ElementalRenderTargets.h"
#include "ElementalShaderBall.h"
#include "ElementalTonemap.h"
#include "ObjectHandle.h"
#include "PixelStormSnapshot.h"
#include "SrMultipassCamera.h"

namespace sr
{
// One step that goes over the whole picture.
struct ScreenPass
{
    typedef void (*Function)(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);

    ScreenPass() : m_target(0), m_addValues(AddNoValues) {}

    static void AddNoValues(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);

    ObjectHandle<Elemental::ShaderBall>            m_shaderBall;       // +0x00
    Array<NodeReference<Elemental::BaseTexture> >  m_textures;         // +0x04
    int                                            m_target;           // +0x0c  what it draws into
    Function                                       m_addValues;        // +0x10  gives the shader further values
};

class MultipassSnapshot : public PixelStorm::PixelStormSnapshot
{
public:
    MultipassSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int numNumbers);
    virtual ~MultipassSnapshot();
    virtual void PrepareBuckets();
    virtual void BeginDraw();
    virtual void Vf06(Elemental::TonemapSettings* settings);

    // The size of one point of the shrunken picture, for the glow.
    static void SetGlowSize(int height, int width);

    const Vec4& GetUnknown440() const { return m_unknown440; }

private:
    friend class srMultipassCamera;

    // One for each kind of bucket, called before it is drawn.
    static bool StartBucket1(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket2(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket3(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket4(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket5(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket6(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket7(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket8(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket9(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket10(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket11(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket13(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket14(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket15(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket18(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket19(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket20(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket21(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket22(Elemental::Snapshot* snapshot, bool isEmpty);
    static bool StartBucket24(Elemental::Snapshot* snapshot, bool isEmpty);

    void ApplyEffects(Elemental::TonemapSettings* settings);
    void DrawShaderBall(Elemental::ShaderBall* shaderBall);
    void DrawEffectShaders(int bucket);
    void UpdateGlowOffsets(float unused);
    void AddTonemapValues(const Elemental::TonemapSettings& settings, Elemental::ParameterScope& scope,
                          const Elemental::RenderTargetManager::Screen* target);
    void DrawScreenPass(ScreenPass* pass);                            // 0x007cc240
    void DrawFourTapBlur();                                           // 0x007cc6a0
    void DrawSevenTapBlur();                                          // 0x007cc730
    void DrawFog();
    void DrawGlow();                                                  // 0x007cc800
    void DrawFinish();

    Elemental::TonemapMixer            m_mixer;                        // +0x360
    TonemapSwitches                    m_switches;                     // +0x380
    ArrayList<ObjectHandle<TonemapEffect> > m_effects;                 // +0x388
    bool                               m_unknown398;                   // +0x398  something in bucket 19 is to be drawn
    bool                               m_hasEffectShaders;             // +0x399
    Array<Array<ObjectHandle<Elemental::ShaderBall> >*> m_effectShaders;   // +0x39c  one for each bucket, 0: none
    ScreenPass                         m_fourTapBlur;                  // +0x3a4
    ScreenPass                         m_sevenTapBlur;                 // +0x3b8
    ScreenPass                         m_fog;                          // +0x3cc
    ScreenPass                         m_glow;                         // +0x3e0
    ScreenPass                         m_finish;                       // +0x3f4
    ScreenPass                         m_unused408;                    // +0x408
    ScreenPass                         m_unused41C;                    // +0x41c
    Array<Vec4>                        m_glowOffsets;                  // +0x430
    Vec4                               m_unknown440;                   // +0x440  the part of the picture that the first bucket needs
};
}
