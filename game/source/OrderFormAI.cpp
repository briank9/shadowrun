// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// OrderFormAI.cpp - the name comes from the class name gaia::OrderFormAI.
// Orders for characters of the computer. The functions are at 0x005cd4a0 and 0x005cdeb0-0x005ce2c1 in the exe.
#include "OrderFormAI.h"
#include "AnglesOfMatrix.h"
#include "Entity.h"

// Makes a character with its weapons at a place. The name is ours.
Node* CreateCharacter(const ResourceId& model, const Vec3& place, const Angles& angles, bool unknown60, const TeamId& team, bool unknown61,
                      const ResourceId& unknown70, Node* unknown78, const SharedWString& unknown7C, const SharedWString& unknown80,
                      bool unknown62);                                 // 0x0077b070

namespace gaia
{
// Fills in the details of an order.
// FUNCTION: 005cd4a0 ?Set@OrderFormAI@gaia@@AAEX_NABUTeamId@@0ABUResourceId@@PBVNode@@PBVSharedWString@@40@Z
void OrderFormAI::Set(bool unknown60, const TeamId& team, bool unknown61, const ResourceId& unknown70, const Node* unknown78,
                      const SharedWString* unknown7C, const SharedWString* unknown80, bool unknown62)
{
    m_unknown60 = unknown60;
    m_team = team;
    m_unknown61 = unknown61;
    m_unknown70 = unknown70;
    m_unknown78 = unknown78;
    if (unknown7C)
        m_unknown7C = unknown7C->GetText();
    if (unknown80)
        m_unknown80.m_name = unknown80->GetText();
    m_unknown62 = unknown62;
}

// FUNCTION: 005cdeb0 ??0OrderFormAI@gaia@@QAE@XZ
OrderFormAI::OrderFormAI()
{
    m_unknown60 = false;
    TeamId none;
    m_team = none;
    m_unknown61 = false;
    m_unknown70 = g_noResource;
    m_unknown62 = false;
}

// INLINE: 005cdf70 ??1OrderFormAI@gaia@@UAE@XZ
// INLINE: 005ce1d0 ??_GOrderFormAI@gaia@@UAEPAXI@Z

// FUNCTION: 005cdfd0 ??0OrderFormAI@gaia@@QAE@ABUResourceId@@W4HandlePool@@PAVStream@IO@@PBUMatrix4x3@@PAVSquad@1@P6A_NPAV01@PAVEntity@Adept@@4@Z@Z
OrderFormAI::OrderFormAI(const ResourceId& model, HandlePool pool, IO::Stream* stream, const Matrix4x3* place, Squad* squad,
                         CharacterCallback callback)
    : Adept::OrderFormWithPlacement(model, pool, stream, place, 0, squad, (Callback)callback)
{
    m_unknown60 = false;
    TeamId none;
    m_team = none;
    m_unknown61 = false;
    m_unknown70 = g_noResource;
    m_unknown62 = false;
}

// FUNCTION: 005ce0a0 ?Create@OrderFormAI@gaia@@SAPAV12@PAVSquad@2@P6A_NPAV12@PAVEntity@Adept@@0@ZABUResourceId@@ABUVec3@@ABUAngles@@_NABUTeamId@@74PBVNode@@PBVSharedWString@@PBVSharedWString@@7@Z
OrderFormAI* OrderFormAI::Create(Squad* squad, CharacterCallback callback, const ResourceId& model, const Vec3& place,
                                 const Angles& angles, bool unknown60, const TeamId& team, bool unknown61, const ResourceId& unknown70,
                                 const Node* unknown78, const SharedWString* unknown7C, const SharedWString* unknown80, bool unknown62)
{
    Matrix4x3 matrix;
    ((Matrix3x3&)matrix).SetFromAngles(angles);
    matrix.position = place;
    OrderFormAI* order = new OrderFormAI(model, (HandlePool)1, 0, &matrix, squad, callback);
    order->Set(unknown60, team, unknown61, unknown70, unknown78, unknown7C, unknown80, unknown62);
    return order;
}

// Creates the character and hands it to the one who has ordered it.
// FUNCTION: 005ce200 ?CarryOut@OrderFormAI@gaia@@UAEXXZ
void OrderFormAI::CarryOut()
{
    Vec3 position = m_place.position;
    AnglesOfMatrix angles;
    angles.SetFromMatrix(m_place);
    Node* character = CreateCharacter(m_model, position, angles, m_unknown60, m_team, m_unknown61, m_unknown70, m_unknown78.LookUp(),
                                      m_unknown7C, m_unknown80.m_name, m_unknown62);
    if (m_callback)
        m_callback(this, character, m_context);
}
}
