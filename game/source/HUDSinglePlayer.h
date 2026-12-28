// The line with hints for the single player. The name of the class comes from the exe, the others are ours.
#pragma once

#include "GameMemory.h"
#include "HUDElement.h"
#include "ObjectHandle.h"
#include "PlaceholderText.h"

namespace sr
{
class HUDSinglePlayer : public HUDElement
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    HUDSinglePlayer(ClassData* classData);
    virtual ~HUDSinglePlayer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw();                                               // 0x00901c90
    virtual int GetNumber();                                           // 0x00902130

    // The values fill the gaps in the text. The text stays until there is another one. With a period it changes between two colors.
    void SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner, const Vec4& color);   // 0x009024b0
    void SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner, const Vec4& color, const Vec4& flashColor,
                 double period);                                       // 0x009025e0
    void SetText(const SharedWString& text, const ScriptValues& values, gaia::AI* owner);   // 0x009026e0

    static NodeClassData* s_class;                                     // 0x0195a164

private:
    static HUDSinglePlayer* Create(HandlePool pool);

    SharedWString          m_text;                                     // +0xb0
    ScriptValues           m_values;                                   // +0xb4
    ObjectHandle<gaia::AI> m_owner;                                    // +0xc4
    int                    m_unknownC8;                                // +0xc8  only loaded and saved
    Vec2                   m_textPlace;                                // +0xcc  not used in the end
    int                    m_textHorizontal;                           // +0xd4
    int                    m_textVertical;                             // +0xd8
    Vec4                   m_standardColor;                            // +0xe0
    int                    m_font;                                     // +0xf0
    double                 m_start;                                    // +0xf8
    double                 m_period;                                   // +0x100
    Vec4                   m_flashColor;                               // +0x110
    Vec4                   m_color;                                    // +0x120
};
}
