// A value in a script of a mission: a text that stands for an object, a number, a timer or a text.
#pragma once

#include "GameMath.h"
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
    kValueParameter = 12,
    kValueDifficulty = 13,
    kValuePlayerGroup = 15,
    kValueText = 16,
    kValueGameType = 17,
    kValueHumanPlayers = 18
};

// The owner is the AI to which the trigger with the value belongs; names are looked up from there. For the causes of a trigger
// the owner is the trigger itself.
class ScriptValue
{
public:
    ScriptValue();                                                     // 0x00586510
    ScriptValue(const SharedWString& text);                            // 0x005864f0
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
    // The result is out. Whether the original returns a matrix by value instead cannot be seen.
    const Matrix4x3& GetTransform(Matrix4x3& out, AI* owner);          // 0x005f5a20
    // Makes it a number, without a name.
    void SetPlainNumber(float number);                                 // 0x00585950
    void SetNumber(float number, AI* owner);                           // 0x00587c10

private:
    SharedWString   m_text;                                            // +0x00
    int             m_unknown04[3];                                    // +0x04
    ScriptValueKind m_kind;                                            // +0x10
    int             m_unknown14[3];                                    // +0x14
    SharedWString   m_property;                                        // +0x20  the name is a guess
    int             m_unknown24[2];                                    // +0x24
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
