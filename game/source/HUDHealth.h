// The health of the player. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"
#include "ObjectHandle.h"
#include "SharedWString.h"
#include "SoundInstance.h"

namespace sr
{
class HUDBitmap;

class HUDHealth : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDHealth(ClassData* classData);
    virtual ~HUDHealth();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetVisible(bool isVisible);                           // 0x00937880
    virtual void Draw();                                               // 0x00937430
    virtual int GetNumber();                                           // 0x00937b40

    // Shows the color for lost health next.
    void FlashForHit();                                                // 0x00936b90

    static NodeClassData* s_class;                                     // 0x0195a1e0

private:
    typedef std::vector<HUDBitmap*> Bitmaps;

    static HUDHealth* Create(HandlePool pool);

    void PlayLowSound();                                               // 0x00936bb0
    // The sound for critical health goes on until it is stopped.
    void StartCriticalSound();                                         // 0x00936eb0
    void StopCriticalSound();                                          // 0x00936f30
    // Goes on with the flash and mixes its color into the given one.
    void MixFlash(Vec4& color);                                        // 0x00936f60

    enum Flash
    {
        kNoFlash,
        kFlashHit,
        kFlashCritical,
        kFlashLow
    };
    enum Level
    {
        kNormal,
        kLow,
        kCritical
    };

    Vec4                               m_color;                        // +0xb0
    Vec4                               m_criticalColor;                // +0xc0
    Vec4                               m_lowColor;                     // +0xd0
    int                                m_flashStep;                    // +0xe0  0: fades in, 1: stays, 2: fades out
    float                              m_flashStart;                   // +0xe4  of this step
    int                                m_flash;                        // +0xe8
    ObjectHandle<Adept::WSoundInstance> m_sound;                      // +0xec
    float                              m_lastHealth;                   // +0xf0  from 0 to 1
    int                                m_level;                        // +0xf4
    Vec2                               m_barPlace;                     // +0xf8
    Vec2                               m_backgroundPlace;              // +0x100
    Bitmaps                            m_frame;                        // +0x108  its first and third part do not flash
    Bitmaps                            m_bar;                          // +0x118
    Bitmaps                            m_background;                   // +0x128
    Vec4                               m_criticalFlashColor;           // +0x140
    float                              m_criticalFadeInTime;           // +0x150
    float                              m_criticalFadeOutTime;          // +0x154
    float                              m_criticalStayTime;             // +0x158
    SharedWString                      m_criticalSound;                // +0x15c
    Vec4                               m_lowFlashColor;                // +0x160
    float                              m_lowFadeInTime;                // +0x170
    float                              m_lowFadeOutTime;               // +0x174
    float                              m_lowStayTime;                  // +0x178
    SharedWString                      m_lowSound;                     // +0x17c
    Vec4                               m_hitFlashColor;                // +0x180
    float                              m_hitFadeInTime;                // +0x190
    float                              m_hitFadeOutTime;               // +0x194
    float                              m_hitStayTime;                  // +0x198
    float                              m_criticalPart;                 // +0x19c  below it the health is critical
    float                              m_lowPart;                      // +0x1a0
    float                              m_stepTime;                     // +0x1a4  how long this step takes
    int                                m_nextFlash;                    // +0x1a8
    bool                               m_unknown1AC;                   // +0x1ac
};
}
