// The number of a race in the table of a game type. The class name is that of the exe.
#pragma once

#include "Bitstream.h"

namespace PCNetwork
{
class RaceIdentifier : public Netlib::bintOf<unsigned long, unsigned long, 5>, public Netlib::Moniker
{
public:
    typedef Netlib::bintOf<unsigned long, unsigned long, 5> Number;

    RaceIdentifier() {}
    explicit RaceIdentifier(unsigned long value) : Number(value) {}
    virtual void BuildText();                                          // 0x0067a5f0
};
}
