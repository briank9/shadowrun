// What a magic reports for the other machines. The class belongs to the network (0x0097c4a0-0x00983cff); all names are ours.
#pragma once

struct Vec3;

namespace sr
{
class Magic;

class MagicNetwork
{
public:
    void OnEffect(Magic* magic, int effect);                           // 0x00982430
    void SetInUse(Magic* magic, bool isInUse);                         // 0x00982450
    void OnCastStart(Magic* magic);                                    // 0x00982500
    void OnRunningCost(Magic* magic);                                  // 0x00982520
    void OnFinish(Magic* magic, bool isCostReturned);                  // 0x00982540
    void OnAim(Magic* magic, const Vec3* from, const Vec3* to);        // 0x00982c30
};
}
