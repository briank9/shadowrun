// The spoken lines of the characters. Only what srAI, the players and the modes of the game use; the class comes when its file is built.
#pragma once

#include "ResourceId.h"
#include "TeamId.h"

class SharedWString;
namespace Adept { class Entity; }
namespace gaia { class AreaOfOperation; }

class SharedWString;

namespace sr
{
class Object;

class Dialogue
{
public:
    void ShareVoice(int voice);                                        // 0x008a3d60  counts one more user; the name is ours
    void ReleaseVoice(int voice);                                      // 0x008a3d40  nothing for -1
    // Finds or loads the table with all lines of a voice and returns its number.
    int TakeVoice(const ResourceId& voice);                            // 0x008a7570
    // Loads a dialogue table from a file.
    void LoadResource(const ResourceId& resource);                     // 0x008a7ad0
    // The voice that speaks to a whole team.
    void Announce(int event, const TeamId& team, const SharedWString& text);  // 0x008aa390
    // Runs the per-frame update of the spoken lines.
    void Update();                                                     // 0x008aaff0
    // Lets a character speak a line that fits to an event.
    void Say(int event, Adept::Entity* speaker, Adept::Entity* target, int count, int race, int unknown5, int unknown6, int unknown7,
             gaia::AreaOfOperation* area, const SharedWString& text, Adept::Entity* other);   // 0x008ab490
};

Dialogue* GetDialogue();                                               // 0x008a3160
}
