// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// ShadowSnapshot.cpp - the name is ours, the exe does not give the original one away.
// The picture of a light for its shadows, at 0x009517f0-0x009518d8 in the exe. Not here: 0x00951810.
#include "ShadowSnapshot.h"
#include "DirectXRasterizer.h"

namespace sr
{
enum { kLastBucket = 24, kShadowBucket = 23 };

// FUNCTION: 00951800 ?EndDraw@ShadowSnapshot@sr@@UAEXXZ
void ShadowSnapshot::EndDraw() {}

// Bucket 23 holds the shadows. It is left out when it is empty.
// FUNCTION: 00951850 ?StartBucket23@ShadowSnapshot@sr@@CA_NPAVSnapshot@Elemental@@_N@Z
bool ShadowSnapshot::StartBucket23(Elemental::Snapshot* snapshot, bool isEmpty)
{
    if (snapshot->GetNumCommands(kShadowBucket) > 0)
    {
        DirectX::g_rasterizer->Vf4C(0);
        return true;
    }
    return false;
}

// Only one bucket is drawn.
// FUNCTION: 00951880 ??0ShadowSnapshot@sr@@QAE@HHHHH@Z
ShadowSnapshot::ShadowSnapshot(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5)
    : Snapshot(unknown1, unknown2, unknown3, unknown4, unknown5, 0)
{
    for (int i = 0; i <= kLastBucket; ++i)
        m_bucketFunctions[i] = Elemental::SkipBucket;
    m_bucketFunctions[kShadowBucket] = StartBucket23;
}
}

// INLINE: 009517f0 ??1ShadowSnapshot@sr@@UAE@XZ
// INLINE: 00951820 ??_GShadowSnapshot@sr@@UAEPAXI@Z
