// What a player knows about another character: whether and when he saw it.
#pragma once

#include "GameMath.h"
#include "ObjectHandle.h"

namespace sr
{
class Biped;

// The direction from an eye to a point. Only declarations, the names are ours.
class __declspec(align(16)) ViewDirection
{
public:
    void Clear();                                                      // 0x005f8db0
    void Set(const Matrix4x3& eye, const Vec3& point);                 // 0x005f9870
    ViewDirection() { Clear(); }
    ViewDirection(const Matrix4x3& eye, const Vec3& point)
    {
        Clear();
        Set(eye, point);
    }
    ViewDirection& operator=(const ViewDirection& other);              // 0x005d0a40
    bool IsWithin(int horizontal, int vertical);                       // 0x005f8eb0
    bool IsWithinView(float halfVertical, float halfHorizontal);       // 0x005f97a0
    float GetDistance();                                               // 0x005cea10

    float m_unknown00[36];                                             // +0x00
};

struct SeenCharacter
{
    SeenCharacter(const Biped* character);

    bool IsSeen() const { return m_isSeen; }
    // INLINE: 0077c870 ?IsShown@SeenCharacter@sr@@QBE_NXZ
    bool IsShown() const { return m_isSeen || m_isShownByVision; }

    // INLINE: 0077c850 ?IsSeenOrUnknown02@SeenCharacter@sr@@QBE_NXZ
    bool IsSeenOrUnknown02() const { return m_isSeen || m_unknown02; }
    // INLINE: 0077c890 ?SetUnseen@SeenCharacter@sr@@QAEXXZ
    void SetUnseen() { m_isSeen = m_unknown02 = m_isShownByVision = false; }
    // INLINE: 0077c8b0 ?SetUnknown02@SeenCharacter@sr@@QAEX_N@Z
    void SetUnknown02(bool value) { m_unknown02 = value; }
    // INLINE: 0077c8c0 ?SetShownByVision@SeenCharacter@sr@@QAEX_N@Z
    void SetShownByVision(bool isShown) { m_isShownByVision = isShown; }

    bool                m_isSeen;                                      // +0x00
    bool                m_isShownByVision;                             // +0x01
    bool                m_unknown02;                                   // +0x02
    ObjectHandle<Biped> m_character;                                   // +0x04
    double              m_time;                                        // +0x08  when it was seen last
    float               m_unknown10[4];                                // +0x10
    ViewDirection       m_direction;                                   // +0x20
    double              m_testTime;                                    // +0xb0
    double              m_startTime;                                   // +0xb8  since when it is seen
};
}
