// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// PostProcess.cpp - the name is ours, the exe does not give the original one away.
// The work on the finished picture that needs pictures of its own, at 0x008bd8c0-0x008bf53f in the exe. Not here yet:
//   0x008bd9d0, 0x008be180, 0x008be6e0   three steps that talk to Direct3D themselves
//   0x008befb0                           Render, which makes the picture smaller and calls the three
#include "GameMemory.h"
#include "PostProcess.h"
#include "ElementalSnapshot.h"
#include "ElementalTonemap.h"
#include "ShadowrunAllocator.h"

namespace sr
{
PostProcess* g_postProcess;

// FUNCTION: 008bd8c0 ??0PostProcess@sr@@QAE@XZ
PostProcess::PostProcess()
{
    m_target = 0;
    m_source = 0;
    m_oldTarget = 0;
    m_oldDepth = 0;
}

// FUNCTION: 008bd8e0 ??1PostProcess@sr@@QAE@XZ
PostProcess::~PostProcess() { g_postProcess = 0; }

// FUNCTION: 008bd940 ?Create@PostProcess@sr@@SAXXZ
void PostProcess::Create() { g_postProcess = new ((HeapReference&)g_shadowrunHeap) PostProcess; }

// Runs when the game ends.
// FUNCTION: 008bef80 ?Destroy@PostProcess@sr@@SAXXZ
void PostProcess::Destroy()
{
    delete g_postProcess;
    g_postProcess = 0;
}

// Changes the colors of the picture with the settings of the snapshot.
// FUNCTION: 008bf4b0 ?Draw@PostProcess@sr@@QAEXPAVSnapshot@Elemental@@@Z
void PostProcess::Draw(Elemental::Snapshot* snapshot)
{
    Elemental::TonemapSettings settings;
    snapshot->Vf06(&settings);
    Render(snapshot, &settings);
}
}
