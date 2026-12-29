// The tech that shows a false picture of the character: one that stands where he was and moves as his mirror image.
#pragma once

#include "GameMath.h"
#include "Tech.h"

namespace sr
{
class Hologram : public Tech
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);
    static void SaveNew(IO::Stream* stream, const Adept::ComponentModel* model);

    Hologram(ClassData* classData);
    virtual ~Hologram();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Update(float deltaTime);
    // Moves the pictures.
    virtual void Vf17();
    virtual void Stop();
    virtual void Vf23();
    virtual void SwitchOn(int unknown);
    virtual void SwitchOffAndRecharge(int unknown);
    virtual void SwitchOff(int unknown);
    virtual void SetOnFromNetwork(bool isOn, int unknown);

    bool IsRunning() const;
    // Where the mirror image is.
    Vec3 GetPosition() const;
    // In seconds; not above 0 when there is no image or its time has no limit.
    // INLINE: 00908f00 ?GetTimeLeft@Hologram@sr@@QBEMXZ
    float GetTimeLeft() const { return m_timeLeft; }

    static Adept::ComponentClassData* s_class;                         // 0x01959cb4

private:
    void RemoveImages();
    // The owner, or 0: the one that it knows.
    void EndTime(Biped* owner);
    void StartTime(Biped* owner);
    Adept::Entity* CreateImage(Biped* owner);

    ObjectHandle<Adept::Entity> m_image;                               // +0x48
    ObjectHandle<Adept::Entity> m_mirrorImage;                         // +0x4c
    Matrix4x3                   m_startPlace;                          // +0x50  the mirror stands here
    float                       m_timeLeft;                            // +0x80
    bool                        m_unknown84;                           // +0x84
};
}
