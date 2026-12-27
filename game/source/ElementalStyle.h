// Drawing with the states of a pass. Names are ours.
#pragma once

#include "ElementalPrimitive.h"
#include "ElementalSnapshot.h"

namespace Elemental
{
// Sets the states of the pass. What it returns goes to DrawTriangles; both values are not understood.
int StartPass(DrawCommand* command, int pass, int* unknown);           // 0x00562db0

// Draws from the memory of the graphics card that is set at the moment.
void DrawTriangles(Snapshot* snapshot, int unknown1, DrawCommand* command, int unknown2, int pass, PrimitiveType type,
                   int firstVertex, int numVertices, int firstIndex, int numIndices);   // 0x00563280

// The same for corner points that are written into memory which the call gives out: 0 when there is none.
void StartTriangles(Snapshot* snapshot, int unknown1, DrawCommand* command, int unknown2, int pass, PrimitiveType type,
                    int numVertices, void** memory, int vertexSize);   // 0x00563510
void EndTriangles(DrawCommand* command);                               // 0x00562860
}
