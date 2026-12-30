// A marker with a number that the animations set: how firmly a foot stands, or 1 at the moment when a strike hits. Which class of the
// exe it is, is not known.
#pragma once

#include "AdeptSite.h"

struct ValueSite : public Adept::Site
{
    float m_value;                                                     // +0x50
    int   m_unknown54[3];                                              // +0x54
    int   m_mode;                                                      // +0x60  2 and 3: how a foot is held, see Biped::HoldFoot
};
