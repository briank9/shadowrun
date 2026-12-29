// How the types of the game are written into messages and read from them, next to those of the network library in Bitstream.h.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <string.h>
#include "Bitstream.h"
#include "GameMath.h"
#include "PlayerIdentifier.h"
#include "ResourceId.h"
#include "SharedString.h"
#include "SharedWString.h"

namespace Netlib
{
// Only the number of the player goes into the message, not the name.
// FUNCTION: 0067a060 ?Write@Bitstream@Netlib@@QAEXABVPlayerIdentifier@Adept@@@Z
void Bitstream::Write(const Adept::PlayerIdentifier& player)
{
    const Nonce* nonce = &player;
    Write(*nonce);
}

// FUNCTION: 0067a080 ?Read@Bitstream@Netlib@@QAEXAAVPlayerIdentifier@Adept@@@Z
void Bitstream::Read(Adept::PlayerIdentifier& player)
{
    Nonce* nonce = &player;
    Read(*nonce);
}

// FUNCTION: 0067a0a0 ?Write@Bitstream@Netlib@@QAEXABUResourceId@@@Z
void Bitstream::Write(const ResourceId& id) { Write(id.m_value); }

// FUNCTION: 0067a0b0 ?Read@Bitstream@Netlib@@QAEXAAUResourceId@@@Z
void Bitstream::Read(ResourceId& id) { Read(id.m_value); }

// Numbers with fraction take 32 bits each.
// FUNCTION: 0067a340 ?Write@Bitstream@Netlib@@QAEXABUVec3@@@Z
void Bitstream::Write(const Vec3& vector)
{
    Write(vector.x);
    Write(vector.y);
    Write(vector.z);
}

// FUNCTION: 0067a370 ?Read@Bitstream@Netlib@@QAEXAAUVec3@@@Z
void Bitstream::Read(Vec3& vector)
{
    Read(vector.x);
    Read(vector.y);
    Read(vector.z);
}

// FUNCTION: 0067a3a0 ?Write@Bitstream@Netlib@@QAEXABUAngles@@@Z
void Bitstream::Write(const Angles& angles)
{
    Write(angles.pitch);
    Write(angles.yaw);
    Write(angles.roll);
}

// FUNCTION: 0067a3d0 ?Read@Bitstream@Netlib@@QAEXAAUAngles@@@Z
void Bitstream::Read(Angles& angles)
{
    Read(angles.pitch);
    Read(angles.yaw);
    Read(angles.roll);
}

// FUNCTION: 0067a1a0 ?Write@Bitstream@Netlib@@QAEXABUQuaternion@@@Z
void Bitstream::Write(const Quaternion& rotation)
{
    Write(rotation.x);
    Write(rotation.y);
    Write(rotation.z);
    Write(rotation.w);
}

// FUNCTION: 0067a1e0 ?Read@Bitstream@Netlib@@QAEXAAUQuaternion@@@Z
void Bitstream::Read(Quaternion& rotation)
{
    Read(rotation.x);
    Read(rotation.y);
    Read(rotation.z);
    Read(rotation.w);
}

// FUNCTION: 0067a220 ?Write@Bitstream@Netlib@@QAEXABUMatrix4x3@@@Z
void Bitstream::Write(const Matrix4x3& matrix)
{
    Write(matrix.x);
    Write(matrix.y);
    Write(matrix.z);
    Write(matrix.position);
}

// FUNCTION: 0067a2b0 ?Read@Bitstream@Netlib@@QAEXAAUMatrix4x3@@@Z
void Bitstream::Read(Matrix4x3& matrix)
{
    Read(matrix.x);
    Read(matrix.y);
    Read(matrix.z);
    Read(matrix.position);
}

// A text: the length in 16 bits, then the characters. One of only spaces is written as an empty one.
// FUNCTION: 0067bf50 ?Write@Bitstream@Netlib@@QAEXABVSharedWString@@@Z
void Bitstream::Write(const SharedWString& text)
{
    bintOf<unsigned long, unsigned long, 16> length(0);
    if (!text.IsBlank())
        length.m_value = wcsnlen(text.GetText(), 0x7fffffff);
    Write(length);
    if (length.m_value)
        WriteArray(text.GetText(), length.m_value);
}

// Reads a wide text from a message: first the length, then the letters.
// FUNCTION: 0067bf10 ?Read@Bitstream@Netlib@@QAEXAAVSharedWString@@@Z
void Bitstream::Read(SharedWString& text)
{
    bintOf<unsigned long, unsigned long, 16> length;
    Read(length);
    text.Allocate(length.m_value);
    if (length.m_value)
        ReadArray(text.GetBuffer(), length.m_value);
}

// Writes a text into a message: first the length, then the letters.
// FUNCTION: 0067c010 ?Write@Bitstream@Netlib@@QAEXABVSharedString@@@Z
void Bitstream::Write(const SharedString& text)
{
    bintOf<unsigned long, unsigned long, 16> length(0);
    if (!text.IsBlank())
        length.m_value = strnlen(text.GetText(), 0x7fffffff);
    Write(length);
    if (length.m_value > 0)
        WriteBytes((const unsigned char*)text.GetText(), length.m_value);
}

// Reads a text from a message: first the length, then the letters.
// FUNCTION: 0067c070 ?Read@Bitstream@Netlib@@QAEXAAVSharedString@@@Z
void Bitstream::Read(SharedString& text)
{
    bintOf<unsigned long, unsigned long, 16> length;
    Read(length);
    text.Allocate(length.m_value);
    if (length.m_value > 0)
        ReadBytes((unsigned char*)text.GetBuffer(), length.m_value);
}
}
// Writes or reads a row of bytes, depending on what the stream is doing.
// INLINE: 0067b020 ?TransferBytes@Bitstream@Netlib@@QAEXPAEI@Z
