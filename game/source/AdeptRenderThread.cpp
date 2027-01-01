// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AdeptRenderThread.cpp - the name is ours. The thread that draws, at 0x004d3070-0x004d335c in the exe. The game for Windows has its
// own kind of it (srPCRenderThread).
#include "AdeptRenderThread.h"
#include "Application.h"
#include "DirectXBuffers.h"
#include "DirectXEffect.h"
#include "DirectXRasterizer.h"
#include "DirectXVertexLayout.h"
#include "ElementalBaseTexture.h"
#include "MainThread.h"
#include "RequestQueue.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);
extern "C" __declspec(dllimport) void* __stdcall InterlockedPopEntrySList(SLIST_HEADER* list);

extern unsigned long g_renderThread;                                   // 0x01279688  the thread that may use the graphics card

namespace Adept
{
enum { kWaitTime = 500, kTimeOut = 0x102 };

// FUNCTION: 004d3070 ??0RenderThread@Adept@@QAE@XZ
RenderThread::RenderThread() : Generic::TriggeredThread("Render")
{
    m_startedEvent = CreateEventA(0, 0, 0, 0);
    m_doneEvent = CreateEventA(0, 0, 0, 0);
    m_mustReleaseAll = false;
    m_mustHandOver = false;
    m_application = 0;
}

// FUNCTION: 004d30d0 ??1RenderThread@Adept@@UAE@XZ
RenderThread::~RenderThread()
{
    CloseHandle(m_doneEvent);
}

// Deletes the things that other threads handed over for it. If asked for, the graphics card gives up everything in use first.
// FUNCTION: 004d31e0 ?DeleteUnused@RenderThread@Adept@@SAXPAV12@@Z
void RenderThread::DeleteUnused(RenderThread* thread)
{
    if (thread && thread->m_mustReleaseAll)
    {
        thread->m_mustReleaseAll = false;
        Elemental::ForgetBoundTextures();
        DirectX::g_rasterizer->ReleaseAll();
    }
    while (DirectX::UnusedResource* resource = (DirectX::UnusedResource*)InterlockedPopEntrySList(&DirectX::g_unusedResources))
        delete resource;
    while (DirectX::UnusedEffect* effect = (DirectX::UnusedEffect*)InterlockedPopEntrySList(&DirectX::g_unusedEffects))
        delete effect;
    while (DirectX::UnusedLayout* layout = (DirectX::UnusedLayout*)InterlockedPopEntrySList(&DirectX::g_unusedLayouts))
        delete layout;
}

// Draws one picture for each start signal, deletes what is not used any more and lets the queue for file requests work for a moment.
// FUNCTION: 004d32b0 ?Run@RenderThread@Adept@@UAEHXZ
int RenderThread::Run()
{
    IO::RequestQueue* requests = (IO::RequestQueue*)TlsGetValue(g_requestQueueSlot);
    do
    {
        void* event = m_event;
        if (WaitForSingleObject(event, kWaitTime) != kTimeOut)
        {
            m_application->DrawState();
            DeleteUnused(this);
            if (requests)
                requests->ProcessFor(0.005f);
            if (m_mustHandOver)
            {
                m_mustHandOver = false;
                g_renderThread = g_mainThread->GetId();
            }
            SetEvent(m_doneEvent);
        }
    } while (!m_mustStop);
    DirectX::g_rasterizer->Shutdown();
    DeleteUnused(this);
    g_renderThread = g_mainThread->GetId();
    return 0;
}
}

// Written by the compiler for the deletes.
// INLINE: 004d3100 ??_GUnusedResource@DirectX@@QAEPAXI@Z
// INLINE: 004d3130 ??_GUnusedEffect@DirectX@@QAEPAXI@Z
// INLINE: 004d3160 ??_GUnusedLayout@DirectX@@QAEPAXI@Z
// INLINE: 004d3190 ??_GRenderThread@Adept@@UAEPAXI@Z
