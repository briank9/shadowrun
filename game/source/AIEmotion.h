// The mood of an AI character. Only what the files here use so far.
#pragma once

namespace gaia
{
class MoverAI;

class AIEmotion
{
public:
    AIEmotion(MoverAI* owner);                                         // 0x005f7820
    virtual ~AIEmotion();                                              // 0x005f7620

    virtual void Reset();                                              // 0x005f7640
    virtual void Vf02();                                               // 0x005f76d0
    virtual void Vf03();                                               // 0x005f7800
    virtual void OnEvent();                                            // 0x005f7890
    virtual void Vf05();                                               // 0x005f7810

    void SetMood(int mood);                                            // 0x005f7660  a dead one keeps its mood
    void AddFlags(bool flag1, bool flag2);                             // 0x005f76e0
    int GetMood() const { return m_mood; }
    int GetUnknown0C() const { return m_unknown0C; }

private:
    int  m_unknown04;                                                  // +0x04
    int  m_mood;                                                       // +0x08
    int  m_unknown0C;                                                  // +0x0c
    char m_unknown10[0x1c];                                            // +0x10
};
}
