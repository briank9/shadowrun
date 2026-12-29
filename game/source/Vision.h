// The tech that shows characters behind walls. It sends out waves; whom a wave has reached can be seen until it has passed.
#pragma once

#include "HeapAllocator.h"
#include <list>
#include "SizedArray.h"
#include "Tech.h"

namespace Elemental
{
class ParameterScope;
class Snapshot;
}

namespace sr
{
class VisionModel;

struct VisionWave
{
    VisionWave() : m_lastDistance(0.0f), m_distance(0.0f), m_number(0) {}

    float m_lastDistance;                                              // +0x00  in the step before
    float m_distance;                                                  // +0x04  how far its front has come
    int   m_number;                                                    // +0x08
};

// Somebody who can be seen.
struct VisionMark
{
    enum Kind { kFriend, kEnemy, kNeutral };

    VisionMark();
    VisionMark(const Biped* biped, int kind, float strength);
    VisionMark& operator=(const VisionMark& other)
    {
        m_biped = other.m_biped;
        m_kind = other.m_kind;
        m_strength = other.m_strength;
        return *this;
    }

    ObjectHandle<Biped> m_biped;                                       // +0x00
    int                 m_kind;                                        // +0x04
    float               m_strength;                                    // +0x08
};

class Vision : public Tech
{
public:
    typedef std::list<VisionWave*, HeapAllocator<VisionWave*> > WaveList;
    typedef FasaAnim::SizedArray<VisionMark> MarkList;

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void DrawMarks(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);

    Vision(ClassData* classData);
    virtual ~Vision();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SetOwner(const Biped* owner);
    virtual void Update(float deltaTime);
    virtual void Vf17();
    virtual void StartEffect(Biped* owner);
    virtual void ShowScreenEffect();
    virtual void HideScreenEffect();

    static Adept::ComponentClassData* s_class;                         // 0x01959cd0

private:
    float GetStrength(const VisionModel* model, float depth);
    void AddMark(Biped* owner, Biped* target, float distance, float strength);

    int                      m_numWaves;                               // +0x48
    WaveList                 m_waves;                                  // +0x4c
    int                      m_nextNumber;                             // +0x58
    MarkList*                m_shownMarks;                             // +0x5c  these two change places
    MarkList*                m_newMarks;                               // +0x60
    MarkList                 m_marks1;                                 // +0x64
    MarkList                 m_marks2;                                 // +0x74
    ObjectHandle<HUDElement> m_visionScreen;                           // +0x84
};
}
