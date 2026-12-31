// The streak that a shot leaves in the air: Tracer holds the settings, TracerInstance is one that flies. The names of the classes come
// from the exe, the other names are ours.
#pragma once

#include "ColorFunction.h"
#include "Component.h"
#include "Function.h"
#include "Layer.h"
#include "LayerInstance.h"
#include "Particle.h"
#include "ResourceId.h"

namespace PixelStorm
{
class Tracer : public Layer
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Tracer(ClassData* classData);
    virtual ~Tracer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual LayerInstance* CreateInstance(int element, int unknown, int onlyIfWanted);

    static NodeClassData* s_class;                                     // 0x01941a78

private:
    friend class TracerInstance;

    Elemental::ShaderBall* m_shaderBall;                               // +0x48
    ResourceId     m_shaderBallId;                                     // +0x50
    unsigned char  m_vertexSize;                                       // +0x58
    ColorFunction* m_color;                                            // +0x5c
    // They depend on the age of the streak, 0 to 1.
    Function*      m_width;                                            // +0x60
    Function*      m_length;                                           // +0x64
    Function*      m_speed;                                            // +0x68  0: the streak is as long as the way
    Function*      m_duration;                                         // +0x6c  in seconds
    Function*      m_textureX;                                         // +0x70
    Function*      m_textureY;                                         // +0x74
    Function*      m_textureWidth;                                     // +0x78
    Function*      m_textureHeight;                                    // +0x7c
    Function*      m_picture;                                          // +0x80  the number of the picture in the texture
};

class TracerInstance : public LayerInstance
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static TracerInstance* Create(HandlePool pool);

    TracerInstance(ClassData* classData);
    // INLINE: 006b6ef0 ??1TracerInstance@PixelStorm@@UAE@XZ
    // INLINE: 006b7120 ??_GTracerInstance@PixelStorm@@UAEPAXI@Z
    virtual ~TracerInstance() {}
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void DrawStep(Elemental::Snapshot* snapshot, Elemental::DrawCommand* command, int bucket);
    virtual void DrawEffect(Elemental::Snapshot* snapshot, Elemental::ParameterScope* outer, int projection);
    virtual void Init(const Layer* layer, int element, int unknown);
    virtual void Start(int step);
    virtual bool Update(int step);
    virtual void StopEmitting();
    virtual void KillAll();
    virtual bool IsFinished();
    virtual bool Vf20();
    virtual bool IsLooping();

    static NodeClassData* s_class;                                     // 0x01941a68

private:
    float m_values[kNumParticleValues];                                // +0x120  for the curves
    bool  m_isFirstStep;                                               // +0x160
    float m_age;                                                       // +0x164  0 to 1
    float m_random;                                                    // +0x168
    Vec3  m_start;                                                     // +0x16c
    Vec3  m_direction;                                                 // +0x178
    float m_lastTime;                                                  // +0x184
    float m_distance;                                                  // +0x188  that the front has flown
    float m_wayLength;                                                 // +0x18c
};
}
