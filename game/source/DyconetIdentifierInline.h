// Where these definitions can be seen the compiler puts them into their callers; the exe has calls in some files. The files that
// need the calls (AdvertisedGame) do not include this header.
#pragma once

#include "DyconetIdentifier.h"

namespace Netlib
{
// INLINE: 0063cf60 ?Write@Bitstream@Netlib@@QAEXABVDyconetConnectionIdentifier@2@@Z
inline void Bitstream::Write(const DyconetConnectionIdentifier& identifier) { Write(*static_cast<const Nonce*>(&identifier)); }
// INLINE: 0063cf80 ?Read@Bitstream@Netlib@@QAEXAAVDyconetConnectionIdentifier@2@@Z
inline void Bitstream::Read(DyconetConnectionIdentifier& identifier) { Read(*static_cast<Nonce*>(&identifier)); }
}
