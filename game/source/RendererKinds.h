// The kinds of renderers that draw each particle for itself. The names of the classes come from the exe, most of the others are ours.
#pragma once

#include "Array.h"
#include "ElementalAtom.h"
#include "Renderer.h"

namespace Elemental { class ParameterScope; class Snapshot; }

namespace PixelStorm
{
// Draws a particle as one point.
class PointRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d7da0 ??0PointRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    PointRenderer(ClassData* classData) : Renderer(classData) {}
    virtual ~PointRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    static NodeClassData* s_class;                                     // 0x01942184
};

// Draws a particle as a triangle: a splinter.
class ShardRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d7770 ??0ShardRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    ShardRenderer(ClassData* classData) : Renderer(classData) { m_angle = 0; }
    virtual ~ShardRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    static NodeClassData* s_class;                                     // 0x01942180

private:
    Function* m_angle;                                                 // +0x90  at the tip; the particle keeps its sine
};

// Draws a particle as a flat picture. The particle keeps its width and its height as parts of its size.
class BillboardRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    BillboardRenderer(ClassData* classData);
    virtual ~BillboardRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    static NodeClassData* s_class;                                     // 0x0194217c

protected:
    Function* m_aspect;                                                // +0x90  height / width
    Function* m_unknown94;                                             // +0x94
    // The part of the texture.
    Function* m_width;                                                 // +0x98
    Function* m_height;                                                // +0x9c
    Function* m_left;                                                  // +0xa0
    Function* m_top;                                                   // +0xa4
};

// The same with a texture that holds several pictures.
class CardRenderer : public BillboardRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d63a0 ??0CardRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    CardRenderer(ClassData* classData) : BillboardRenderer(classData) { m_picture = 0; }
    virtual ~CardRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    static NodeClassData* s_class;                                     // 0x01942178

private:
    Function* m_picture;                                               // +0xa8  which one
};

// Throws the pictures of a card onto the world.
class ProjectionRenderer : public BillboardRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c6f40 ??0ProjectionRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    ProjectionRenderer(ClassData* classData) : BillboardRenderer(classData) { m_picture = 0; }
    virtual ~ProjectionRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);

    static NodeClassData* s_class;                                     // 0x01942128

private:
    Function* m_picture;                                               // +0xa8  which one
};

// A particle is a light and nothing else. The particle keeps the handle of the light.
class LightRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c7850 ??0LightRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    LightRenderer(ClassData* classData) : Renderer(classData), m_strength(0), m_importance(0.5f) {}
    virtual ~LightRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2);

    static NodeClassData* s_class;                                     // 0x0194212c

private:
    bool      m_isPoint;                                               // +0x90  or a light of kind 6
    Function* m_strength;                                              // +0x94
    float     m_importance;                                            // +0x98  see Light
};

// A picture that is only there while the viewer can see its middle.
class GlowRenderer : public BillboardRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006d5770 ??0GlowRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    GlowRenderer(ClassData* classData) : BillboardRenderer(classData) {}
    virtual ~GlowRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);
    // Asks now and then with a ray whether the viewer sees the particle, and makes it brighter or darker.
    virtual void UpdateVisibility(Component* component, float* particle, const ComponentStep* step, const Matrix4x3* place, const Vec3* position);

    static NodeClassData* s_class;                                     // 0x01942174

private:
    float m_testsPerSecond;                                            // +0xa8
    float m_fadeInTime;                                                // +0xac
    float m_fadeOutTime;                                               // +0xb0
};

// A larger glow: it gets darker the more of its points something hides.
class AreaGlowRenderer : public BillboardRenderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006c7de0 ??0AreaGlowRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    AreaGlowRenderer(ClassData* classData) : BillboardRenderer(classData) {}
    virtual ~AreaGlowRenderer() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void WriteParticle(Component* component, const float* values, Particle* particle, char** place, const Matrix4x3* matrix);
    // Asks with a ray for one point after the other whether the viewer sees it.
    virtual void UpdateVisibility(Component* component, float* particle, const ComponentStep* step, const Matrix4x3* place, const Vec3* position);

    static NodeClassData* s_class;                                     // 0x01942134
    static Array<Vec3>*   s_points;                                    // 0x01942130

private:
    float m_testsPerSecond;                                            // +0xa8
    int   m_numPoints;                                                 // +0xac  how many of the seven points count
};

// Draws a particle as a shape out of a file, or as one out of a list.
class ShapeRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    ShapeRenderer(ClassData* classData);
    virtual ~ShapeRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    virtual void UpdateParticle(const float* values, Component* component, Particle* particle, int unknown, const Matrix4x3* place, int unknown2);
    virtual void DrawShape(Elemental::Snapshot* snapshot, Component* component, const float* values, Particle* particle,
                           Elemental::ParameterScope* scope, const Matrix4x3* place);   // 0x006c9cc0, not in ShapeRenderer.cpp yet
    virtual void Vf15(int, int, int, int, int);
    // Turns the shape first as the physics or the settings say.
    virtual void DrawTurnedShape(Elemental::Snapshot* snapshot, Component* component, const float* values, const Vec3& eye, const Vec3& up,
                                 Particle* particle, Elemental::ParameterScope* scope);
    virtual void Vf17(int, int, int, int, int, int);

    static NodeClassData* s_class;                                     // 0x01942138

private:
    ResourceId m_shapeId;                                              // +0x90
    NodeReference<Elemental::Atom> m_shape;                            // +0x98
    bool       m_isRandom;                                             // +0x9c  which one of the list; if not, one after the other
    long       m_next;                                                 // +0xa0
    // The part of the texture, see CardRenderer.
    Function*  m_left;                                                 // +0xa4
    Function*  m_top;                                                  // +0xa8
    Function*  m_width;                                                // +0xac
    Function*  m_height;                                               // +0xb0
    Function*  m_picture;                                              // +0xb4
};

// A particle carries an effect of its own.
class ClusterRenderer : public Renderer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    // INLINE: 006ca810 ??0ClusterRenderer@PixelStorm@@QAE@PAVClassData@@@Z
    ClusterRenderer(ClassData* classData) : Renderer(classData) {}
    virtual ~ClusterRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual Component* CreateComponent(int unknown);
    virtual void InitParticle(float* values, Component* component, float* own, const ComponentStep* step);
    void SetRenderer(Renderer* renderer);                              // 0x006ca9d0

    static NodeClassData* s_class;                                     // 0x0194213c

private:
    NodeReference<Renderer> m_renderer;                                // +0x90  of the effects that the particles carry
};
}
