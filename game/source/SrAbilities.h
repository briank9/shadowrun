// More of what SrComponents.h begins: the areas that act on objects, and more techs and magics whose own files are not built yet.
#pragma once

#include "ForcePhenomena.h"
#include "Ghost.h"
#include "Phenomena.h"
#include "Reflexes.h"
#include "Resurrection.h"
#include "Smartlink.h"
#include "SrComponents.h"
#include "Teleport.h"
#include "TransferPhenomena.h"
#include "Vision.h"

namespace sr
{
class Grapple : public Tech
{
public:
    static Adept::ComponentClassData* s_class;                         // 0x01959ce8
};

}
