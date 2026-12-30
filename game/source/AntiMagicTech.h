// The tech that throws grenades against magic by itself.
#pragma once

#include "Tech.h"

namespace sr
{
class ProjectileModel;

class AntiMagicTech : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    AntiMagicTech(ClassData* classData);
    virtual ~AntiMagicTech();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // Throws them, some when he gets the tech and later one after each pause.
    virtual void Vf17();                                               // 0x008642e0

    void SetPauseTime(float seconds) { m_pauseTime = seconds; }

    static Adept::ComponentClassData* s_class;                         // 0x01959cb0

    // Throws so many at once, at the character.
    void Throw(int number, Biped* character);                          // 0x008647d0

private:

private:
    float                          m_pauseTime;                        // +0x48
    float                          m_startTime;                        // +0x4c
    bool                           m_isStarting;                       // +0x50
    NodeReference<ProjectileModel> m_projectile;                       // +0x54
};
}
