// Tests which bodies a shape touches at one place. The name is ours; the code of the class is at 0x00943210 and near it.
#pragma once

#include "Havok/hkCdBodyPairCollector.h"

class hkSimpleShapePhantom;

namespace Havok
{
struct ShapeProbe
{
    int                      m_unknown00;                              // +0x00
    hkAllCdBodyPairCollector m_collector;                              // +0x04
    hkSimpleShapePhantom*    m_phantom;                                // +0x118
};
}
