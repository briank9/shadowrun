// The body of AttachedList::GetRange. The exe calls it at all three places, all of them in SrObject.cpp, but the compiler has seen what
// it does.
#pragma once

#include "AttachedList.h"

namespace sr
{
// All things in the list.
// INLINE: 008e28a0 ?GetRange@AttachedList@sr@@QBE?AURange@12@XZ
__declspec(noinline) inline AttachedList::Range AttachedList::GetRange() const
{
    Range range;
    Range& result = range;
    result.m_list = this;
    result.m_next = result.m_list->_Myfirst;
    result.m_end = result.m_list->_Mylast;
    return range;
}
}
