// The markers in the world, and the names over the characters. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "GameClock.h"
#include <vector>
#include "GameMath.h"
#include "HeapAllocator.h"
#include "HUDElement.h"
#include "ObjectHandle.h"
#include "SharedWString.h"

namespace Adept { class Entity; class Receiver; }

namespace sr
{
class HUDNavPoint : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDNavPoint(ClassData* classData);
    virtual ~HUDNavPoint();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00900070
    virtual int GetNumber();                                           // 0x009007a0

    // The marker is at the object, or at the place without one. Returns its number. The color is that of the picture; the last
    // color is the one it flashes in. With a duration of more than 0 the marker goes away by itself.
    int Add(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color, const Vec4& textColor,
            const Vec4& distanceColor, const Vec4& flashColor, double duration, double fadeTime, double flashDuration,
            double flashPeriod, bool isDistanceShown, bool unknown);   // 0x00901870
    int Add(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color)
    {
        return Add(object, text, place, kind, color, color, color, color, -1.0, 0.0, -1.0, -1.0, true, true);
    }
    // The same for the places where the exe calls it.
    int AddByCall(Adept::Receiver* object, const SharedWString& text, const Vec3& place, int kind, const Vec4& color);   // 0x00761680
    void Remove(int number);                                           // 0x00900230
    bool HasObject(const Adept::Entity* object);                       // 0x008ffab0
    bool HasMarker(int number) { return FindMarker(number) != 0; }
    int FindObject(const Adept::Entity* object);                       // 0x008ffb40  the number of its marker, or 0
    bool IsObjectDead(int number);                                     // 0x008ffa10

    // For a marker that is surely there.
    // For the given time the color goes to the other one and back, one way takes one period.
    // INLINE: 008ff8b0 ?StartFlashing@HUDNavPoint@sr@@QAEXHNNABUVec4@@@Z
    void StartFlashing(int number, double duration, double period, const Vec4& color)
    {
        Marker* marker = LookUpMarker(number);
        marker->m_flashStart = g_gameClock->GetExactTime();
        marker->m_flashDuration = duration;
        marker->m_flashPeriod = period;
        marker->m_flashColor = color;
    }
    void SetText(int number, const SharedWString& text);               // 0x008ff920
    void SetColors(int number, const Vec4& color, const Vec4& textColor, const Vec4& distanceColor);   // 0x008ff990

    // The same color for all three.
    void SetColor(int number, const Vec4& color) { SetColors(number, color, color, color); }
    void DrawMarker(int number)
    {
        Marker* marker = FindMarker(number);
        DrawMarker(marker, 1.0f);
    }

    static NodeClassData* s_class;                                     // 0x0195a14c

private:
    static HUDNavPoint* Create(HandlePool pool);

    enum { kNumKinds = 21 };

    struct Marker
    {
        int                         m_number;                          // +0x00
        int                         m_unknown04;                       // +0x04
        ObjectHandle<Adept::Entity> m_object;                          // +0x08
        SharedWString               m_text;                            // +0x0c
        Vec3                        m_place;                           // +0x10  from the object, if there is one
        int                         m_kind;                            // +0x1c
        Vec4                        m_color;                           // +0x20
        Vec4                        m_textColor;                       // +0x30
        Vec4                        m_distanceColor;                   // +0x40
        Vec4                        m_flashColor;                      // +0x50
        double                      m_start;                           // +0x60
        double                      m_duration;                        // +0x68
        double                      m_fadeTime;                        // +0x70
        double                      m_flashDuration;                   // +0x78
        double                      m_flashPeriod;                     // +0x80
        double                      m_flashStart;                      // +0x88
        bool                        m_isDistanceShown;                 // +0x90
        bool                        m_unknown91;                       // +0x91
        bool                        m_hasObject;                       // +0x92
        bool                        m_unknown93;                       // +0x93  this one and the next one hide the marker
        bool                        m_unknown94;                       // +0x94
    };
    // How the markers of one kind look.
    struct Look
    {
        Vec2 m_textPlace;                                              // +0x00
        Vec2 m_place;                                                  // +0x08
        std::vector<HUDBitmap*> m_bitmaps; // +0x10  one over the other
    };
    typedef std::vector<Marker*> Markers;
    typedef std::vector<Look*> Looks;

    Marker* FindMarker(int number);                                    // 0x008ff880
    // The same for the functions of the exe that have it built in.
    Marker* LookUpMarker(int number)
    {
        for (Markers::iterator i = m_markers.begin(); i != m_markers.end(); ++i)
        {
            if ((*i)->m_number == number)
                return *i;
        }
        return 0;
    }
    void DeleteMarker(Marker* marker);                                 // 0x00900020
    // Whose names are shown.
    enum NameMode
    {
        kNamesForSpectators,
        kNamesOfSeen,                                                  // not those of the enemies
        kNamesOfAllSeen
    };
    void DrawNames();                                                  // 0x008fe360
    void DrawMarker(Marker* marker, float opacity);                    // 0x008feca0

    static int s_nameMode;                                             // 0x0195a148

    Markers    m_markers;                                              // +0xb0
    Looks      m_looks;                                                // +0xc0
    int        m_nextNumber;                                           // +0xd0
    HUDBitmap* m_arrow;                                                // +0xd4  at the border, for places that are not in view
    // For the names of the characters.
    Vec4       m_nameColor;                                            // +0xe0
    int        m_nameFont;                                             // +0xf0
    HUDBitmap* m_friendIcon;                                           // +0xf4  the names of the three icons are guesses
    HUDBitmap* m_activeIcon;                                           // +0xf8
    HUDBitmap* m_idleIcon;                                             // +0xfc
    Vec4       m_activeColor;                                          // +0x100
    Vec4       m_activeColor2;                                         // +0x110
    Vec4       m_idleColor;                                            // +0x120
    float      m_pulsePeriod;                                          // +0x130
    float      m_pulseDuration;                                        // +0x134
    float      m_radius;                                               // +0x138  of the circle in which the markers stay
    friend class humanPlayer;
};
}
