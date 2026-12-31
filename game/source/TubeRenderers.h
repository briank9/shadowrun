// The renderers whose particles hang together: each particle is a place through which a tube or a ribbon goes. The names of the
// classes come from the exe, most of the others are ours.
#pragma once

#include "Array.h"
#include "Renderer.h"

namespace PixelStorm
{
class __declspec(novtable) TubeRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    TubeRenderer(ClassData* classData);
    virtual ~TubeRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);
    // Writes the corners at one particle and with them the triangles to the one before.
    // number: 0 for the last particle. count: of all particles.
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix) = 0;
    virtual void Vf15(int, int, int, int, int, int);

    // Turns the ring to the viewer first when the settings say so.
    void WriteTurnedRing(const float* values, const Vec3* eye, const Vec3* up, const Matrix4x3* matrix, float size, unsigned short number,
                         unsigned count, char** place);                // 0x006d55d0

    bool AddsPlaceOfEffect() const { return m_unknownA0; }

    static NodeClassData* s_class;                                     // 0x01942170

protected:
    // The part of the texture. Left moves by the width from one particle to the next.
    Function* m_left;                                                  // +0x90
    Function* m_top;                                                   // +0x94
    Function* m_width;                                                 // +0x98
    Function* m_height;                                                // +0x9c
    bool      m_unknownA0;                                             // +0xa0
    // The last particle; only one of the two counts.
    bool      m_endsTransparent;                                       // +0xa1
    bool      m_endsBlack;                                             // +0xa2
};

// Tubes with six sides.
class HexTubeRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006cafe0 ??0HexTubeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    HexTubeRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~HexTubeRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006cb9b0

    static NodeClassData* s_class;                                     // 0x01942144
    static Array<Vec3>*   s_corners;                                   // 0x01942140
};

// Tubes with five sides.
class PentaTubeRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006cdba0 ??0PentaTubeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    PentaTubeRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~PentaTubeRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006cdf00

    static NodeClassData* s_class;                                     // 0x0194214c
    static Array<Vec3>*   s_corners;                                   // 0x01942148
};

// Tubes with four sides.
class SquareTubeRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006cfba0 ??0SquareTubeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    SquareTubeRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~SquareTubeRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006cfed0

    static NodeClassData* s_class;                                     // 0x01942154
    static Array<Vec3>*   s_corners;                                   // 0x01942150
};

// Tubes with three sides.
class TriTubeRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d15f0 ??0TriTubeRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    TriTubeRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~TriTubeRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006d1920

    static NodeClassData* s_class;                                     // 0x0194215c
    static Array<Vec3>*   s_corners;                                   // 0x01942158
};

// Two ribbons that cross each other.
class RibbonCrossRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d2990 ??0RibbonCrossRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    RibbonCrossRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~RibbonCrossRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006d2cc0

    static NodeClassData* s_class;                                     // 0x01942164
    static Array<Vec3>*   s_corners;                                   // 0x01942160
};

// Flat ribbons.
class RibbonRenderer : public TubeRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d4630 ??0RibbonRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    RibbonRenderer(ClassData* classData) : TubeRenderer(classData) {}
    virtual ~RibbonRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteRing(const float* values, float size, unsigned short number, unsigned count, char** place, const Matrix4x3* matrix);   // 0x006d4940

    static NodeClassData* s_class;                                     // 0x0194216c
    static Array<Vec3>*   s_corners;                                   // 0x01942168
};
}
