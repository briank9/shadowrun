// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// NullRasterizer.cpp - the name is ours, the exe does not give the original one away.
// A drawing layer that draws nothing, at 0x00407ad0-0x0040825f in the exe.
#include "NullRasterizer.h"

extern unsigned long g_renderThread;                                   // 0x01279688
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();

namespace PC
{
enum { kEmptyPictureSize = 64 };
enum { kFormatX8R8G8B8 = 22, kDepthFormatD24S8 = 75, kSwapDiscard = 1, kIntervalOne = 1 };

// FUNCTION: 00407ae0 ??1NullRasterizer@PC@@UAE@XZ
// FUNCTION: 00408240 ??_GNullRasterizer@PC@@UAEPAXI@Z
NullRasterizer::~NullRasterizer() {}

__forceinline NullRasterizer::NullRasterizer(void* window) : RasterizerPC9(0, false)
{
    DirectX::g_rasterizer = this;
    g_rasterizer = this;
    m_parameters.m_height = m_parameters.m_width = kEmptyPictureSize;
    m_parameters.m_format = kFormatX8R8G8B8;
    m_parameters.m_numBackBuffers = 0;
    m_parameters.m_numSamples = 0;
    m_parameters.m_quality = 0;
    m_parameters.m_swapEffect = kSwapDiscard;
    m_parameters.m_window = window;
    m_parameters.m_hasDepthSurface = 0;
    m_parameters.m_depthFormat = kDepthFormatD24S8;
    m_parameters.m_interval = kIntervalOne;
    m_parameters.m_isWindowed = 1;
    m_parameters.m_rate = 0;
    g_renderThread = GetCurrentThreadId();
}

// Creates the stand-in for the graphics device that draws nothing.
// FUNCTION: 00407af0 ?Create@NullRasterizer@PC@@SAPAV12@PAX@Z
NullRasterizer* NullRasterizer::Create(void* window) { return new NullRasterizer(window); }
}
