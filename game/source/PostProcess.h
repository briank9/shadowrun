// The work on the finished picture that needs pictures of its own: it is made smaller, blurred and measured. All names are ours.
#pragma once

#include "NodeReference.h"

namespace Elemental
{
class ShaderBall;
class Snapshot;
struct TonemapSettings;
}

namespace sr
{
class PostProcess
{
public:
    static void Create();
    static void Destroy();

    PostProcess();
    ~PostProcess();

    // Takes the settings of the snapshot.
    void Draw(Elemental::Snapshot* snapshot);

private:
    void Render(Elemental::Snapshot* snapshot, const Elemental::TonemapSettings* settings);   // 0x008befb0

    NodeReference<Elemental::ShaderBall> m_shrinkShader;               // +0x00
    NodeReference<Elemental::ShaderBall> m_spreadShader;               // +0x04
    void* m_oldTarget;                                                 // +0x08  these two are those of Direct3D, while it works
    void* m_oldDepth;                                                  // +0x0c
    int   m_target;                                                    // +0x10  0 or 1, takes turns
    int   m_source;                                                    // +0x14
};
extern PostProcess* g_postProcess;                                     // 0x01959e4c
}
