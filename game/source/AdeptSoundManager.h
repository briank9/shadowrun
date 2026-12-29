// Plays the sounds of the game. Only what the files here use so far.
#pragma once

#include <vector>

#include "HeapAllocator.h"

class SharedWString;
namespace gaia { class CSoundArea; }
struct Matrix4x3;
struct Vec3;

namespace Adept
{
class WSoundInstance;

class Entity;

class WSoundManager
{
public:
    // 0 for none.
    void SetSoundArea(gaia::CSoundArea* soundArea);                    // 0x004da1a0
    // Posts the event with this name after "Play_". 0 without a name.
    WSoundInstance* Play(const wchar_t* name, int unknown);            // 0x004e1d30
    void Update();                                                     // 0x004e3480
    // Plays a sequence of spoken-line sound tokens one after another.
    void PlaySequence(const std::vector<SharedWString, HeapAllocator<SharedWString> >& names);  // 0x004e35c0
    // How loud the kinds of sounds are, from 0 to 10.
    void SetMusicVolume(float volume);                                 // 0x004da1c0
    void SetEffectsVolume(float volume);                               // 0x004da1e0
    void SetAnnouncerVolume(float volume);                             // 0x004da200
    void SetSituationVolume(float volume);                             // 0x004da220
    void SetCombatVolume(float volume);                                // 0x004da240
    void PauseAll();                                                   // 0x004e1ef0
    void ResumeAll();                                                  // 0x004e1f60
    // Every object that has sounds of its own. The names are guesses.
    void AddObject(const Entity* object);                              // 0x004e3f20
    void RemoveObject(const Entity* object);                           // 0x004dfc50
    // A value that the sounds of an object react to.
    // Switches a group of sounds to one of its states.
    void SetState(const wchar_t* group, const wchar_t* state);         // 0x004da260
    void SetValue(const wchar_t* name, float value, const Entity* object);   // 0x004da2a0
    void SetPlace(const Entity* object, const Matrix4x3* place, const Vec3* velocity);   // 0x004ddfd0
};
}
extern Adept::WSoundManager* g_soundManager;                           // 0x01279030
