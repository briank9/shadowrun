// The bodies of the functions that copy PathFlags. Only for files in which the exe has them in place.
#pragma once

#include "AISearch.h"

namespace gaia
{
inline PathFlags& PathFlags::operator=(const PathFlags& other)
{
    m_isJump = other.m_isJump;
    m_unknown2 = other.m_unknown2;
    m_unknown4 = other.m_unknown4;
    m_unknown8 = other.m_unknown8;
    return *this;
}
}
