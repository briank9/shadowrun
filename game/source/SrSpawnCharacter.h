// Makes a character of the computer with its AI. The name is ours. The function also stands in OrderFormAI.cpp under another name.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"
#include "TeamId.h"

class SharedWString;
namespace Adept { class Entity; }
namespace Elemental { class Element; }

namespace sr
{
// Creates a character with an AI at a place and gives both a name.
Adept::Entity* SpawnCharacter(const ResourceId& model, const Vec3& position, const Angles& angles, bool isWithoutSquad, const TeamId& team,
                              bool isStarted, const ResourceId& loadOutPref, Elemental::Element* element, const SharedWString& name,
                              const SharedWString& aiName, bool isExtraBot);               // 0x0077b070
}
