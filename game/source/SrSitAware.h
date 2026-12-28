// What a player hears about the situation of the match. Only what the modes of the game use; the class comes when its file is built.
#pragma once

#include "FloatRange.h"
#include "Node.h"

namespace sr
{
class sitAware : public Node
{
public:
    void Update();                                                     // 0x008b9e60

    float GetHitByOther() const { return m_hitByOther; }

    static NodeClassData* s_class;                                     // 0x01959e3c

    char   m_unknown10[0x10];                                          // +0x10
    double m_callOutDelay;                                             // +0x20  how long until a player calls out again
    char   m_unknown28[0x10];                                          // +0x28
    // The damage of one hit that lets a character speak a line. The names are guesses.
    FloatRange m_lightHit;                                             // +0x38
    FloatRange m_heavyHit;                                             // +0x40
    float  m_hitByOther;                                               // +0x48  from here on when somebody else did it

    float  m_lowHealth;                                                // +0x4c  below it a player says that he is hurt
};
}
extern sr::sitAware* g_sitAware;                                       // 0x01959e38
