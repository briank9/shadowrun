// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AttachedList.cpp - the name is ours, the exe does not give the original one away.
// One function that stands among those of SrObject.cpp in the exe. It has a file of its own because cl would put it into the
// functions that call it.
#include "AttachedList.h"

namespace sr
{
// All things in the list.
// FUNCTION: 008e28a0 ?GetRange@AttachedList@sr@@QBE?AURange@12@XZ
AttachedList::Range AttachedList::GetRange() const
{
    Range range;
    Range& result = range;
    result.m_list = this;
    result.m_next = result.m_list->_Myfirst;
    result.m_end = result.m_list->_Mylast;
    return range;
}
}
