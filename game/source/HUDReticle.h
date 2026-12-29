// The crosshair, and the name of what the player aims at. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "SharedWString.h"
#include "WaitingRequests.h"

namespace sr
{
class HUDBitmap;

class HUDReticle : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDReticle(ClassData* classData);
    virtual ~HUDReticle();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x0090c9c0
    virtual int GetNumber();                                           // 0x0090dcf0

    static NodeClassData* s_class;                                     // 0x0195a188

private:
    static HUDReticle* Create(HandlePool pool);

    // Four corners around the place of the picture. Nothing uses it.
    void DrawCorners(float distance, float width, float length, const Vec4& color);   // 0x0090bbb0

    enum NameState
    {
        kNoName,
        kNameWaiting,
        kNameFadingIn,
        kNameShown,
        kNameFadingOut
    };

    // What Draw does not use is only loaded and saved.
    Vec4                                 m_friendColor;                // +0xb0
    Vec4                                 m_normalColor;                // +0xc0
    Vec4                                 m_enemyColor;                 // +0xd0
    float                                m_ringWidth;                  // +0xe0
    float                                m_spreadWidth;                // +0xe4  of the four pieces that show the spread
    Vec2                                 m_nameOffset;                 // +0xe8
    int                                  m_nameColor;                  // +0xf0  a number for HUDWindow::GetColor
    float                                m_nameDelay;                  // +0xf4
    float                                m_nameFadeInTime;             // +0xf8
    float                                m_nameFadeOutTime;            // +0xfc
    HUDBitmap*                           m_bitmap;                     // +0x100  for weapons that do not shoot
    Vec2                                 m_bitmapPlace;                // +0x104
    HUDBitmap*                           m_unknown10C;                 // +0x10c
    HUDBitmap*                           m_unknown110;                 // +0x110
    ResourceId                           m_shaderBallId2;              // +0x118
    double                               m_enemyTime;                  // +0x120  when the next two have changed
    bool                                 m_wasOnEnemy;                 // +0x128  for the sounds of the smartlink
    bool                                 m_hasLeftEnemy;               // +0x129
    ResourceId                           m_shaderBallId;               // +0x130
    IO::WaitingRequests                  m_requests;                   // +0x138
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0x14c
    NodeReference<Elemental::ShaderBall> m_shaderBall2;                // +0x150
    Vec4                                 m_unknown160;                 // +0x160
    float                                m_unknown170;                 // +0x170
    float                                m_unknown174;                 // +0x174
    float                                m_unknown178;                 // +0x178
    float                                m_unknown17C;                 // +0x17c
    float                                m_unknown180;                 // +0x180
    float                                m_unknown184;                 // +0x184
    Vec4                                 m_unknown190;                 // +0x190
    float                                m_unknown1A0;                 // +0x1a0
    float                                m_unknown1A4;                 // +0x1a4
    Vec4                                 m_unknown1B0;                 // +0x1b0
    float                                m_unknown1C0;                 // +0x1c0
    float                                m_unknown1C4;                 // +0x1c4
    float                                m_unknown1C8;                 // +0x1c8
    float                                m_unknown1CC;                 // +0x1cc
    float                                m_unknown1D0;                 // +0x1d0
    float                                m_unknown1D4;                 // +0x1d4
    float                                m_unknown1D8;                 // +0x1d8
    Vec4                                 m_unknown1E0;                 // +0x1e0
    Vec4                                 m_unknown1F0;                 // +0x1f0
    Vec4                                 m_unknown200;                 // +0x200
    Vec4                                 m_unknown210;                 // +0x210
    SharedWString                        m_enemySound;                 // +0x220  the names of events
    SharedWString                        m_leaveSound;                 // +0x224
    NameState                            m_nameState;                  // +0x228
    float                                m_timeLeft;                   // +0x22c  in this state
    double                               m_lastTime;                   // +0x230  of the last picture; 0 before the first one
    SharedWString                        m_name;                       // +0x238
};
}
