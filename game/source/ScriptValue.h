// A value in a script of a mission: a text that stands for an object, a number, a timer or a text.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"
#include "ObjectList.h"
#include "SharedWString.h"

namespace IO { class Stream; }
namespace Adept { class Entity; class Receiver; }

namespace gaia
{
class AI;
class Timer;

enum ScriptValueKind
{
    kValueUnknown = 0,
    kValueObject = 1,
    kValueCharacter = 2,
    kValuePlayers = 3,
    kValueLocalPlayers = 4,
    kValueEncounter = 5,
    kValuePlatoon = 6,
    kValueSquad = 7,
    kValueNumber = 8,
    kValueArea = 9,                                                    // the name is a guess
    kValueTrigger = 10,
    kValueLocator = 11,
    kValueParameter = 12,                                              // who has set the trigger off
    kValueDifficulty = 13,
    kValueNode = 14,                                                   // another object
    kValuePlayerGroup = 15,                                            // the players with an artifact, a tree and so on
    kValueText = 16,
    kValueGameType = 17,
    kValueHumanPlayers = 18
};

// How the numbers of several players become one, and which characters are meant when a trigger was set off by several.
enum ScriptValueSummary { kSummarySum = 0, kSummaryMax = 1, kSummaryMin = 2, kSummaryAverage = 3 };
enum ScriptValueFilter { kFilterNone = 0, kFilterNotPlayers = 1, kFilterPlayers = 2, kFilterNotAI = 3, kFilterAI = 4 };

// The owner is the AI to which the trigger with the value belongs; names are looked up from there. For the causes of a trigger
// the owner is the trigger itself.
class ScriptValue
{
public:
    ScriptValue();                                                     // 0x00586510
    ScriptValue(const SharedWString& text);                            // 0x005864f0
    // Only the text; it is looked up again.
    ScriptValue(const ScriptValue& other);                             // 0x005865c0
    ~ScriptValue();                                                    // 0x005865e0

    bool IsBlank() const { return m_text.IsBlank(); }
    const SharedWString& GetRawText() const { return m_text; }
    ScriptValueKind GetKind(AI* owner);                                // 0x00587d40
    Adept::Receiver* GetObject(AI* owner);                             // 0x00588470
    // 0 when the value stands for an object of another kind.
    Adept::Receiver* GetObjectOfKind(AI* owner, ScriptValueKind kind);     // 0x005887e0
    Timer* GetTimer(AI* owner);                                        // 0x005879b0
    float GetNumber(AI* owner);                                        // 0x00587ab0
    // The text that the value stands for; empty when there is none.
    SharedWString GetText(AI* owner);                                  // 0x00588410
    void CollectCharacters(ObjectList<AI>& characters, Adept::Receiver* owner);     // 0x00587d60
    void CollectObjects(ObjectList<Adept::Entity>& objects, Adept::Receiver* owner); // 0x005881c0
    // Also forgets the object, the kind and the number that were found for the old text.
    void SetText(const SharedWString& text);                           // 0x00585c70
    // Makes it a plain text.
    void SetString(const SharedWString& text);                         // 0x00585fa0
    // Makes the text empty and with it forgets what was found for the old one.
    // INLINE: 005c8520 ?Clear@ScriptValue@gaia@@QAEXXZ
    void Clear() { SetText(L""); }
    // The text is looked up again the next time.
    void ForgetObject() { m_kind = kValueUnknown; }
    Matrix4x3 GetTransform(AI* owner);                                 // 0x005f5a20
    // Makes it a number, without a name.
    void SetPlainNumber(float number);                                 // 0x00585950
    void SetNumber(float number, AI* owner);                           // 0x00587c10

private:
    // Finds out what the text stands for.
    void Resolve(Adept::Receiver* owner);                              // 0x00587810
    // At the first dot. A number is not split.
    void Split(SharedWString& object, SharedWString& property) const;  // 0x00586640
    Adept::Receiver* FindObject(const SharedWString& name, ScriptValueKind& kind, Adept::Receiver* owner);   // 0x00586700
    // The number of a property; the result is a number that belongs to it, such as that of a variable.
    int FindProperty(AI* object, ScriptValueKind kind, const SharedWString& name, int& property);            // 0x005873c0
    float GetFromPlayers(const int& property, int summary, int variable);                                    // 0x005875b0
    void SetForPlayers(const int& property, int summary, float number, int variable);                        // 0x00587730
    ScriptValueKind   GetKindOf(const Adept::Receiver* object);        // 0x00585dd0
    ScriptValueSummary FindSummary(const SharedWString& word);         // 0x00585cf0
    ScriptValueFilter FindFilter(const SharedWString& word);           // 0x00585f00

    SharedWString       m_text;                                        // +0x00
    ObjectHandle<AI>    m_object;                                      // +0x04
    int                 m_property;                                    // +0x08  -2: not known yet
    int                 m_variable;                                    // +0x0c
    ScriptValueKind     m_kind;                                        // +0x10  unknown: the text was not looked up yet
    int                 m_summary;                                     // +0x14
    float               m_number;                                      // +0x18
    int                 m_filter;                                      // +0x1c
    SharedWString       m_string;                                      // +0x20
    int                 m_scriptWord;                                  // +0x24  see SrScriptPlayers.cpp
    int                 m_scriptNumber;                                // +0x28
};
}

namespace IO
{
Stream* ReadValue(Stream* stream, gaia::ScriptValue& value);           // 0x00586460
Stream* WriteValue(Stream* stream, const gaia::ScriptValue& value);    // 0x00585c50
// For the values that stand for a place, see GetTransform. ReadPlace clears the old value first. The names are ours; in the
// original such values may have had a class of their own.
Stream* ReadPlace(Stream* stream, gaia::ScriptValue& value);           // 0x005f5a00
Stream* WritePlace(Stream* stream, const gaia::ScriptValue& value);    // 0x005f59e0
}
