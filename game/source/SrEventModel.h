// The settings of an effect of Shadowrun. Only what sr::srEvent uses; the class comes when its file (0x007dc810-0x007dd169) is built.
#pragma once

#include "Array.h"
#include "EventModel.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace sr
{
// A further effect that starts at some time after the first one, or at its end.
struct SubEffect
{
    SubEffect();                                                       // 0x007dc8a0
    SubEffect& operator=(const SubEffect& other);

    ResourceId m_effect;                                               // +0x00
    float      m_time;                                                 // +0x08
    int        m_startsAtEnd;                                          // +0x0c
    bool       m_isAttached;                                           // +0x10  as the first one is
};

// The game registers it under the name sr::srEvent::Model. The names of the members come from what srEvent does with them.
class srEventModel : public PixelStorm::EventModel
{
public:
    static void RegisterClass();                                       // 0x007dcc80
    static void UnregisterClass();                                     // 0x007dc810

    srEventModel(ClassData* classData);                                // 0x007dc9b0
    virtual ~srEventModel();                                           // 0x007dc8e0
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x007dcfa0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x007dd0a0

    ResourceId         m_damage;                                       // +0xe0
    ResourceId         m_cameraPath;                                   // +0xe8
    ResourceId         m_beams;                                        // +0xf0  a sr::SegmentEvent
    float              m_damagePause;                                  // +0xf8  0: damage in every frame
    bool               m_repeatsCameraPath;                            // +0xfc
    bool               m_shakesAgain;                                  // +0xfd
    SharedString       m_part;                                         // +0x100  of the object on which the effect is: a joint or a marker
    SharedString       m_attachedPart;                                 // +0x104  the same for an effect that moves with it
    Array<ResourceId>  m_objects;                                      // +0x108  files of srEventObject
    Array<SubEffect>   m_subEffects;                                   // +0x110
};
}
