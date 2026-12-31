// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AICoverNumber.cpp - the name is ours, the exe does not give the original one away.
// The number that holds the cover for eight directions, and the three heights to which one looks. A file of its own, because the functions
// of AICoverRatingEntry.cpp call these. The functions are at 0x00608c40-0x00608ea2 in the exe.
#include "AIMapGridCode.h"

namespace gaia
{
// 1: less than 45 degrees above or below, 0: further down, 2: further up.
// FUNCTION: 00608c40 ?Set@Side@AICoverRating@gaia@@QAEHABM@Z
int AICoverRating::Side::Set(const float& pitch)
{
    const float turn = 6.2831855f;
    const float eighth = 0.7853982f;
    float angle = pitch;
    while (angle < 0.0f)
        angle += turn;
    if ((angle > 5.4977875f && angle < turn) || (angle >= 0.0f && angle <= eighth))
        m_value = 1;
    else if (angle > eighth)
        m_value = 0;
    else
        m_value = 2;
    return m_value;
}

// FUNCTION: 00608cd0 ?GetPitch@Side@AICoverRating@gaia@@QBE?AUYaw@3@XZ
Yaw AICoverRating::Side::GetPitch() const
{
    switch (m_value)
    {
    case 0:
        return 1.04719758f;
    case 1:
        return 0.0f;
    case 2:
        return -1.04719758f;
    default:
        return 0.0f;
    }
}

// FUNCTION: 00608d20 ?SetFromDirection@Side@AICoverRating@gaia@@QAEHABUAngles@@@Z
int AICoverRating::Side::SetFromDirection(const Angles& direction)
{
    float pitch = direction.pitch;
    return Set(pitch);
}

// Clears what is noted for one direction.
// FUNCTION: 00608d40 ?Clear@Number@AICoverRating@gaia@@QAEXH@Z
void AICoverRating::Number::Clear(int direction) { m_value &= ~(0xf << direction * 4); }

// FUNCTION: 00608d60 ?Get@Number@AICoverRating@gaia@@QBEHHPAH0@Z
int AICoverRating::Number::Get(int direction, int* isBlocked, int* isLow) const
{
    int shift = direction * 4;
    unsigned bits = ((0xf << shift) & (unsigned)m_value) >> shift;
    if (isBlocked)
        *isBlocked = (bits >> 2) & 1;
    if (isLow)
        *isLow = (bits >> 3) & 1;
    return bits & 3;
}

// FUNCTION: 00608e10 ?Set@Number@AICoverRating@gaia@@QAEXHHHH@Z
void AICoverRating::Number::Set(int direction, int value, int isBlocked, int isLow)
{
    int shift = direction * 4;
    m_value = ((((isLow * 2 | isBlocked) * 4) | value) << shift) | (m_value & ~(0xf << shift));
}

// FUNCTION: 00608e70 ?Save@Number@AICoverRating@gaia@@QAEXPAVStream@IO@@@Z
void AICoverRating::Number::Save(IO::Stream* stream) { stream->WriteBytes(&m_value, 4); }

// FUNCTION: 00608e90 ?Load@Number@AICoverRating@gaia@@QAEXPAVStream@IO@@@Z
void AICoverRating::Number::Load(IO::Stream* stream) { stream->ReadBytes(&m_value, 4); }
}
