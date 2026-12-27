// The physics world of the game.
#pragma once

class hkWorld;

namespace Havok
{
class World
{
public:
    static void RegisterClass();                                       // 0x00610770
    static void UnregisterClass();                                     // 0x0060e020
    struct Model
    {
        static void RegisterClass();                                   // 0x00610980
        static void UnregisterClass();                                 // 0x00610870
    };

    hkWorld* GetHavokWorld() const { return m_hkWorld; }

private:
    char     m_unknown00[0x154];                                       // +0x00
    hkWorld* m_hkWorld;                                                // +0x154
};
}
extern Havok::World* g_physicsWorld;                                   // 0x012790c4
