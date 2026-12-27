// The shaders of the graphics library. The names are guesses. Only what the files here use.
#pragma once

#include "Cachable.h"
#include "NodeReference.h"

namespace Elemental
{
// Bucket 0 is none.
bool IsDrawnAtOnce(int bucket);                                        // 0x005784b0

struct ShapeStatistics;

// Which buffers hold the values of the corner points, and in which order they stand there.
class VertexDeclaration : public IO::Cachable
{
public:
    enum { kNoStream = 0xff };

    // INLINE: 00576350 ?GetStreamKind@VertexDeclaration@Elemental@@QBEIH@Z
    unsigned GetStreamKind(int i) const { return m_streamKinds[i]; }

    unsigned char m_streamKinds[4];                                    // +0x40  up to kNoStream
    int           m_layout;                                            // +0x44  what Direct3D knows it by
};

class Shader : public IO::Cachable
{
public:
    virtual void AddShapeStatistics(ShapeStatistics* statistics);

    NodeReference<VertexDeclaration> m_vertexDeclaration;              // +0x40
};
}
