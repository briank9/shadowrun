// An order for a new character. The name of the class comes from the exe.
#pragma once

#include "OrderForm.h"
#include "SharedWString.h"
#include "TeamId.h"

namespace Adept { class Entity; }

namespace gaia
{
class Squad;

class OrderFormAI : public Adept::OrderFormWithPlacement
{
public:
    // Is called with the finished character; the context is the squad that has ordered it.
    typedef bool (*CharacterCallback)(OrderFormAI* order, Adept::Entity* character, Squad* squad);

    OrderFormAI();                                                     // 0x005cdeb0
    OrderFormAI(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, Squad* squad,
                CharacterCallback callback);                           // 0x005cdfd0
    // Makes an order and fills it in.
    static OrderFormAI* Create(Squad* squad, CharacterCallback callback, const ResourceId& model, const Vec3& place, const Angles& angles,
                               bool unknown60, const TeamId& team, bool unknown61, const ResourceId& unknown70, const Node* unknown78,
                               const SharedWString* unknown7C, const SharedWString* unknown80, bool unknown62);   // 0x005ce0a0

    virtual void CarryOut();                                           // 0x005ce200

    // For a minion: the enemy that it has to hunt, or the place that it has to guard.
    void SetTarget(const Adept::Entity* target, const Vec3& place, bool hasTarget)
    {
        m_target = target;
        m_targetPlace = place;
        m_hasTarget = hasTarget;
    }
    bool HasTarget() const { return m_hasTarget; }
    const ObjectHandle<Adept::Entity>& GetTarget() const { return m_target; }
    const Vec3& GetTargetPlace() const { return m_targetPlace; }
    const TeamId& GetTeam() const { return m_team; }

    bool IsLeader() const { return m_isLeader; }
    void SetLeader(bool isLeader) { m_isLeader = isLeader; }

private:
    void Set(bool unknown60, const TeamId& team, bool unknown61, const ResourceId& unknown70, const Node* unknown78,
             const SharedWString* unknown7C, const SharedWString* unknown80, bool unknown62);   // 0x005cd4a0

    bool               m_unknown60;                                    // +0x60
    bool               m_unknown61;                                    // +0x61
    bool               m_unknown62;                                    // +0x62
    bool               m_isLeader;                                     // +0x63
    bool               m_hasTarget;                                    // +0x64  only set for minions
    TeamId             m_team;                                         // +0x68
    ResourceId         m_unknown70;                                    // +0x70
    ObjectHandle<Node> m_unknown78;                                    // +0x78
    SharedWString      m_unknown7C;                                    // +0x7c
    SharedWString      m_unknown80;                                    // +0x80
    ObjectHandle<Adept::Entity> m_target;                              // +0x84
    Vec3               m_targetPlace;                                  // +0x88
    int                m_unknown94[3];                                 // +0x94  never used in this file
};
}
