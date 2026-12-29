// Shows pictures one after the other. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HeapAllocator.h"
#include <vector>
#include "HUDElement.h"

namespace sr
{
class HUDBitmap;

class HUDCinema : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDCinema(ClassData* classData);
    virtual ~HUDCinema();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetVisible(bool isVisible);                           // 0x00908550
    virtual void Draw();                                               // 0x00908750
    virtual int GetNumber();                                           // 0x00908b70

    // Of the background.
    void SetColor(const Vec4& color);                                  // 0x009086a0
    // All times are in seconds. The change from one picture to the next takes changeTime.
    void ShowPicture(int picture, float fadeInTime, float showTime, float fadeOutTime);   // 0x00908630
    // Goes on to the next picture; false when there is none.
    bool HidePicture();                                                // 0x009085f0
    void ShowPictures(int first, int last, float fadeInTime, float showTime, float changeTime, float fadeOutTime);   // 0x00908580

    static NodeClassData* s_class;                                     // 0x0195a178

private:
    static HUDCinema* Create(HandlePool pool);

    enum State
    {
        kBeginning,
        kFadingIn,
        kShowing,
        kChanging,
        kFadingOut,
        kOver
    };

    std::vector<HUDBitmap*> m_pictures;                                // +0xb0
    Vec4   m_backgroundColor;                                          // +0xc0
    int    m_first;                                                    // +0xd0
    int    m_last;                                                     // +0xd4
    float  m_fadeInTime;                                               // +0xd8
    float  m_showTime;                                                 // +0xdc
    float  m_changeTime;                                               // +0xe0
    float  m_fadeOutTime;                                              // +0xe4
    int    m_current;                                                  // +0xe8  -1: none
    State  m_state;                                                    // +0xec
    float  m_timeLeft;                                                 // +0xf0  in this state
    double m_lastTime;                                                 // +0xf8  of the last picture on the screen
};
}
