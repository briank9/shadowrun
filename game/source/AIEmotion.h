// The mood of an AI character.
#pragma once

namespace gaia
{
class MoverAI;
class Threat;

// What has caused the mood; the names are guesses. The numbers go up to 8.
enum MoodCause { kCauseNone = 0, kCauseLimit = 10 };

class AIEmotion
{
public:
    AIEmotion(MoverAI* owner);                                         // 0x005f7820
    virtual ~AIEmotion();                                              // 0x005f7620

    virtual void Reset();                                              // 0x005f7640
    virtual void Vf02();                                               // 0x005f76d0
    virtual void Vf03(int unknown);                                    // 0x005f7800  sets +0x0c
    // Of the character itself or of the threat; the number says what has happened.
    virtual void OnEvent(int event, Threat* threat);                   // 0x005f7890
    virtual void Vf05(int unknown1, int unknown2);                     // 0x005f7810  sets +0x24

    void SetMood(int mood);                                            // 0x005f7660  a dead one keeps its mood
    // Notes a cause, a single bit; when it is higher than all it has, also who it is about. The name is a guess.
    void AddCause(int cause, Threat* threat);                          // 0x005f76e0
    // The highest of these causes that it has, or 0. The name is a guess.
    int FindCause(unsigned causes) const;                         // 0x005f7720
    void AddFlags(unsigned flags);                                     // 0x005f7760
    // Takes all flags back.
    // INLINE: 005f7600 ?ClearFlags@AIEmotion@gaia@@QAEXXZ
    void ClearFlags() { m_flags = 0; }
    // INLINE: 005f7610 ?ClearUnknown24@AIEmotion@gaia@@QAEXXZ
    void ClearUnknown24() { m_unknown24 = 0; }
    // The highest of the first five flags that is set, or 0. The name is a guess.
    int GetHighestFlag() const;                                        // 0x005f7770
    // Notes what has caused the mood, when it is higher than the present cause. The first cause of all is one of the causes, too.
    void RaiseCause(MoodCause cause, Threat* threat);                  // 0x005f77a0
    int GetMood() const { return m_mood; }
    unsigned GetCauses() const { return m_causes; }
    unsigned GetFlags() const { return m_flags; }
    int GetUnknown0C() const { return m_unknown0C; }
    // INLINE: 00822110 ?GetCause@AIEmotion@gaia@@QBE?AW4MoodCause@2@XZ
    MoodCause GetCause() const { return m_cause; }

protected:
    MoverAI* m_owner;                                                  // +0x04
    int  m_mood;                                                       // +0x08
    int  m_unknown0C;                                                  // +0x0c
    unsigned m_causes;                                                 // +0x10  a bit for each thing that has just happened to it
    unsigned short m_causesId;                                         // +0x14  the object that the highest of them is about, 0: none
    MoodCause m_cause;                                                 // +0x18
    unsigned short m_causeId;                                          // +0x1c  the object that m_cause is about, 0: none
    unsigned m_flags;                                                  // +0x20
    int  m_unknown24;                                                  // +0x24
    int  m_unknown28;                                                  // +0x28
};
}
