// The small functions of the list in MessageCollection; only MessageCollection.cpp has copies of them.
#pragma once

#include "NetMessage.h"
#include "NetSearchList.h"

namespace Netlib
{
// INLINE: 00667900 ??DIterator@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QBEAAPAVAbstractMessageClass@2@XZ
// INLINE: 00667910 ??9Iterator@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QBE_NABV012@@Z
// INLINE: 00667930 ??0Element@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE@PAU012@0@Z
// INLINE: 00667950 ??0Iterator@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE@PAUElement@12@@Z
// Goes on to the next kind of message.
// INLINE: 00667960 ?MoveNext@Iterator@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAEXXZ
// INLINE: 00667970 ??0Element@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE@ABQAVAbstractMessageClass@2@PAU012@1@Z
// INLINE: 00667990 ??2Element@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@SAPAXI@Z
// INLINE: 006679b0 ??3Element@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@SAXPAX@Z
// INLINE: 00667a40 ??0?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE@XZ
// The first kind of message, or End() when there is none.
// INLINE: 00667a60 ?Begin@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// The place after the last kind of message.
// INLINE: 00667a70 ?End@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE?AVIterator@12@XZ
// INLINE: 00667a80 ??EIterator@?$List@PAVAbstractMessageClass@Netlib@@@Netlib@@QAE?AV012@XZ
// INSTANTIATE: template class Netlib::List<Netlib::AbstractMessageClass*>;
typedef List<AbstractMessageClass*> MessageClassList;
}
