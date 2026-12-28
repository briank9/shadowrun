// Writing and reading the number of a machine. Only the files of the network library contain these functions themselves; those
// files include this, all others call them.
#pragma once

#include "DyconetIdentifier.h"

namespace Netlib
{
// INLINE: 0063cfa0 ?Write@Bitstream@Netlib@@QAEXABVDyconetConnectionIndex@2@@Z
inline void Bitstream::Write(const DyconetConnectionIndex& index) { Write(*static_cast<const bintOf<unsigned long, unsigned long, 5>*>(&index)); }
// INLINE: 0063cfc0 ?Read@Bitstream@Netlib@@QAEXAAVDyconetConnectionIndex@2@@Z
inline void Bitstream::Read(DyconetConnectionIndex& index) { Read(*static_cast<bintOf<unsigned long, unsigned long, 5>*>(&index)); }
}
