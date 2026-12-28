// An order for a new character; it is carried out when the parts of the character are loaded. Only what the files here use so far.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"
#include "TeamId.h"

namespace Adept { class Entity; }

namespace gaia
{
class Squad;

class OrderFormAI
{
public:
    // Is called with the finished character.
    typedef bool (*Callback)(OrderFormAI* order, Adept::Entity* character, Squad* squad);

    static OrderFormAI* Create(Squad* squad, Callback callback, const ResourceId& model, const Vec3& place, const Angles& angles,
                               int unknown1, const TeamId& team, int unknown2, const ResourceId& unknown3, int unknown4, int unknown5,
                               int unknown6, int unknown7);            // 0x005ce0a0

    virtual ~OrderFormAI();                                            // 0x005cdd30
    virtual void Vf01();                                               // the arguments of these two are not known
    virtual void Start();

    bool IsLeader() const { return m_isLeader; }
    void SetLeader(bool isLeader) { m_isLeader = isLeader; }

private:
    char m_unknown04[0x5f];                                            // +0x04
    bool m_isLeader;                                                   // +0x63
};
}
