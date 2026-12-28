// An order for a new character. The name of the class comes from the exe.
#pragma once

#include "OrderForm.h"
#include "SharedWString.h"
#include "TeamId.h"

namespace Adept { class Entity; }

namespace gaia
{
class Squad;

// A text with a number that this file never uses. The name is ours.
struct NamedNumber
{
    NamedNumber() : m_number(0) {}

    SharedWString m_name;                                              // +0x00
    int           m_number;                                            // +0x04
};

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

    bool IsLeader() const { return m_isLeader; }
    void SetLeader(bool isLeader) { m_isLeader = isLeader; }

private:
    void Set(bool unknown60, const TeamId& team, bool unknown61, const ResourceId& unknown70, const Node* unknown78,
             const SharedWString* unknown7C, const SharedWString* unknown80, bool unknown62);   // 0x005cd4a0

    bool               m_unknown60;                                    // +0x60
    bool               m_unknown61;                                    // +0x61
    bool               m_unknown62;                                    // +0x62
    bool               m_isLeader;                                     // +0x63
    int                m_unknown64;                                    // +0x64  never set in this file
    TeamId             m_team;                                         // +0x68
    ResourceId         m_unknown70;                                    // +0x70
    ObjectHandle<Node> m_unknown78;                                    // +0x78
    SharedWString      m_unknown7C;                                    // +0x7c
    NamedNumber        m_unknown80;                                    // +0x80
    int                m_unknown88[6];                                 // +0x88  never used in this file
};
}
