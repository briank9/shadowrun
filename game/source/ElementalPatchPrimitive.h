// Curved surfaces that the graphics card divides into triangles, more of them when the camera is near. The name of the class
// comes from the exe, the other names are ours.
#pragma once

#include "ElementalIndexedPrimitive.h"

namespace Elemental
{
class PatchPrimitive : public IndexedPrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    PatchPrimitive(ClassData* classData);
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Snapshot* snapshot, ParameterScope* scope);
    virtual void DrawStep(Snapshot* snapshot, DrawCommand* command, int bucket);

    void SetIsReady();
    // Into how many parts an edge is divided at this place.
    float GetDivision(Snapshot* snapshot, ParameterScope* scope);

    static NodeClassData* s_class;                                     // 0x01279b94

private:
    void UpdateFactors();

    // Calculated from the four values below.
    float m_end;                                                       // +0x120
    float m_distanceFactor;                                            // +0x124
    float m_base;                                                      // +0x128
    float m_range;                                                     // +0x12c

    float m_minDivision;                                               // +0x130
    float m_maxDivision;                                               // +0x134
    float m_startDistance;                                             // +0x138  up to here the division is finest
    float m_endDistance;                                               // +0x13c
    int   m_numPatchVertices;                                          // +0x140  -1: all. The name is a guess
    bool  m_unknown144;                                                // +0x144
    bool  m_isReady;                                                   // +0x145
    int   m_unknown148;                                                 // +0x148
    int   m_unknown14C;                                                 // +0x14c
    int   m_unknown150;                                                 // +0x150
    int   m_unknown154;                                                 // +0x154
    int   m_unknown158;                                                 // +0x158
    bool  m_unknown15C;                                                // +0x15c
};
}
