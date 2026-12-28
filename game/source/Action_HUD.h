// Script action: shows and hides parts of the HUD, shows texts and pictures in it and puts markers into the world.
#pragma once

#include "Action.h"
#include "SrHud.h"

namespace sr
{
class Action_HUD : public gaia::Action
{
public:
    enum Kind { kNone = 0, kShowHud = 1, kHideHud = 2, kShowSlideShow = 3, kHideSlideShow = 4, kSetSlideShowColor = 5,
        kShowPicture = 6, kHidePicture = 7, kShowPictures = 8, kAddNavPoint = 9, kRemoveNavPoint = 10, kShowText = 11,
        kShowPanel = 12, kHidePanel = 13, kFlashPanel = 14, kShowColoredText = 15, kShowSizedText = 16 };
    // The numbers of the panels are not known.
    enum Panel { kPanelOne = 1 };
    enum TextPlace { kFirstAreaPlain = 0, kHintLine = 1, kFirstArea = 2, kSecondArea = 3, kThirdArea = 4 };
    // The numbers are not known.
    enum NavPointKind { kNavPointNone = 0 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Action_HUD(ClassData* classData);
    virtual ~Action_HUD();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void FinishStep();
    // INLINE: 00827450 ?Vf3A@Action_HUD@sr@@UAE_NH@Z
    virtual bool Vf3A(int unknown) { return true; }
    // INLINE: 00827460 ?Vf3B@Action_HUD@sr@@UAEXH@Z
    virtual void Vf3B(int unknown) {}

    static Adept::ReceiverClassData* s_class;                          // 0x01959630

private:
    void ShowText();
    void AddNavPoint();
    void RemoveNavPoint();
    void SetPanelVisible(bool isVisible);
    void FlashPanel();

    Panel             m_panel;                                         // +0x58
    Kind              m_kind;                                          // +0x5c
    NavPointKind      m_navPointKind;                                  // +0x60
    TextPlace         m_textPlace;                                     // +0x64
    float             m_unknown68;                                     // +0x68  this and the next two: times for the pictures or for a flashing panel
    float             m_unknown6C;                                     // +0x6c
    float             m_unknown70;                                     // +0x70
    float             m_unknown74;                                     // +0x74
    Vec3              m_navPointPlace;                                 // +0x78
    gaia::ScriptValue m_navPointObject;                                // +0x84
    gaia::ScriptValue m_navPointIndex;                                 // +0xb0  under which the player keeps its number
    gaia::ScriptValue m_navPointText;                                  // +0xdc
    gaia::ScriptValue m_text;                                          // +0x108
    gaia::ScriptValue m_otherText;                                     // +0x134  see UsesOtherTexts
    ScriptValues      m_values;                                        // +0x160  for the gaps in the text
    Vec4              m_color;                                         // +0x170
    Vec4              m_navPointColor;                                 // +0x180
    Vec4              m_textColor1;                                    // +0x190
    Vec4              m_textColor2;                                    // +0x1a0
    int               m_firstPicture;                                  // +0x1b0
    int               m_lastPicture;                                   // +0x1b4  or how often a panel flashes
    int               m_textSize;                                      // +0x1b8
};
}

// INLINE: 00826d30 ??$IsA@VAction_HUD@sr@@@Node@@QBE_NXZ
// INSTANTIATE: template bool Node::IsA<sr::Action_HUD>() const;

namespace IO
{
// INLINE: 00826a90 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Kind@Action_HUD@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_HUD::Kind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00826ab0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Kind@Action_HUD@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_HUD::Kind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00826ad0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4Panel@Action_HUD@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_HUD::Panel& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00826af0 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4Panel@Action_HUD@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_HUD::Panel& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00826b10 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4TextPlace@Action_HUD@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_HUD::TextPlace& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00826b30 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4TextPlace@Action_HUD@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_HUD::TextPlace& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00826cf0 ?ReadValue@IO@@YAPAVStream@1@PAV21@AAW4NavPointKind@Action_HUD@sr@@@Z
inline Stream* ReadValue(Stream* stream, sr::Action_HUD::NavPointKind& value) { return stream->ReadBytes(&value, sizeof(value)); }
// INLINE: 00826d10 ?WriteValue@IO@@YAPAVStream@1@PAV21@ABW4NavPointKind@Action_HUD@sr@@@Z
inline Stream* WriteValue(Stream* stream, const sr::Action_HUD::NavPointKind& value) { return stream->WriteBytes(&value, sizeof(value)); }
// INLINE: 00826b70 ??$Read@W4Kind@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Kind@Action_HUD@sr@@@Z
// INLINE: 00826bd0 ??$Write@W4Kind@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Kind@Action_HUD@sr@@@Z
// INLINE: 00826b90 ??$Read@W4Panel@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@AAW4Panel@Action_HUD@sr@@@Z
// INLINE: 00826bf0 ??$Write@W4Panel@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@ABW4Panel@Action_HUD@sr@@@Z
// INLINE: 00826bb0 ??$Read@W4TextPlace@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@AAW4TextPlace@Action_HUD@sr@@@Z
// INLINE: 00826c10 ??$Write@W4TextPlace@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@ABW4TextPlace@Action_HUD@sr@@@Z
// INLINE: 00826d40 ??$Read@W4NavPointKind@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@AAW4NavPointKind@Action_HUD@sr@@@Z
// INLINE: 00826d60 ??$Write@W4NavPointKind@Action_HUD@sr@@@IO@@YAPAVStream@0@PAV10@ABW4NavPointKind@Action_HUD@sr@@@Z
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_HUD::Kind>(IO::Stream*, sr::Action_HUD::Kind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_HUD::Kind>(IO::Stream*, const sr::Action_HUD::Kind&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_HUD::Panel>(IO::Stream*, sr::Action_HUD::Panel&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_HUD::Panel>(IO::Stream*, const sr::Action_HUD::Panel&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_HUD::TextPlace>(IO::Stream*, sr::Action_HUD::TextPlace&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_HUD::TextPlace>(IO::Stream*, const sr::Action_HUD::TextPlace&);
// INSTANTIATE: template IO::Stream* IO::Read<sr::Action_HUD::NavPointKind>(IO::Stream*, sr::Action_HUD::NavPointKind&);
// INSTANTIATE: template IO::Stream* IO::Write<sr::Action_HUD::NavPointKind>(IO::Stream*, const sr::Action_HUD::NavPointKind&);
}
