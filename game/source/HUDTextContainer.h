// A place for messages. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "HudRenderer.h"
#include "SharedWString.h"

namespace sr
{
class HUDTextContainer : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDTextContainer(ClassData* classData);
    virtual ~HUDTextContainer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00907a10
    virtual int GetNumber();                                           // 0x00907520

    // A message with a hold is shown as long as somebody adds it again and again, the others for their duration (below 0: the one of
    // the container) and the time to fade. With a period above 0 the text changes between the two colors.
    void AddMessage(const SharedWString& text, const Vec4& color1, const Vec4& color2, double period, bool isHeld, double duration);   // 0x009082d0
    void AddMessage(const SharedWString& text, const Vec4& color, bool isHeld, double duration);   // 0x00908490
    void AddMessage(const SharedWString& text, bool isHeld, double duration);   // 0x009084c0
    // Takes the held message away.
    void Clear();                                                      // 0x009075a0
    int GetArea() const { return m_area; }

    static NodeClassData* s_class;                                     // 0x0195a174

private:
    static HUDTextContainer* Create(HandlePool pool);

    enum LineState
    {
        kLineFree,
        kLineHeld,
        kLineTimed
    };
    struct Line
    {
        Line();
        ~Line();
        Line& operator=(const Line& other);

        LineState     m_state;                                         // +0x00
        SharedWString m_text;                                          // +0x04
        double        m_time;                                          // +0x08  when it was added the last time
        double        m_start;                                         // +0x10
        double        m_duration;                                      // +0x18
        Vec4          m_color1;                                        // +0x20
        double        m_period;                                        // +0x30
        Vec4          m_color2;                                        // +0x40
    };
    // For qsort: the held one, then the timed ones with the newest first, then the free ones.
    static int __cdecl CompareLines(const void* a, const void* b);

    int     m_area;                                                    // +0xb0  2: centered and everything fades, 3: a list
    int     m_font;                                                    // +0xb4
    int     m_color;                                                   // +0xb8  a number for HUDWindow::GetColor
    int     m_numLines;                                                // +0xbc
    float   m_duration;                                                // +0xc0
    float   m_fadeTime;                                                // +0xc4
    double  m_lastTime;                                                // +0xc8  of the last picture
    Line**  m_lines;                                                   // +0xd0  sorted
    Line*   m_drawnLines;                                              // +0xd4  copies, so that the lock is not held for long
    HudLock m_lock;                                                    // +0xd8
    float   m_lineHeight;                                              // +0xf0
};
}
