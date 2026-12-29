// Holds the particles of all effects with very many of them. All names are ours. Only what the files here use.
#pragma once

namespace Elemental { class Snapshot; }

namespace PixelStorm
{
class HighCapacityComponent;

class ParticleStore
{
public:
    // Gives the component room for its particles.
    void Add(HighCapacityComponent* component);                        // 0x006b3800
    // Takes all particles away at the end of a match.
    void Clear();                                                      // 0x006b2a00
    // Whether something is to be drawn in the step with the number.
    bool HasParticles(int step);                                       // 0x006b2b10
    void Draw(Elemental::Snapshot* snapshot, int step);                // 0x006b2ba0
};
extern ParticleStore* g_particleStore;                                 // 0x01941a58
}
