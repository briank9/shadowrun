// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// Nonce.cpp - the name is ours. A random number that is used once, for connections of the network library.
// In a file of its own because the exe calls it from UserManager.cpp, where cl would put it into the callers.
// The two constructors that call it are not used here:
// CHECKED ELSEWHERE: 0062fc90 0062fce0
#include "Bitstream.h"
#include "NetServices.h"

namespace Netlib
{
// FUNCTION: 0062f9b0 ?Randomize@Nonce@Netlib@@QAEXXZ
void Nonce::Randomize()
{
    do
        Random::Get()->GetBytes(sizeof(m_value), &m_value);
    while (m_value == kUnset);
}
}
