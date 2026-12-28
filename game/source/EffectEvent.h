// A running effect of the engine: particles, sound, shaking. Only declarations; the class comes when its file is built. The names
// of the functions come from what they do, most types of arguments are not filled in.
#pragma once

#include "Entity.h"
#include "OrderForm.h"

namespace PixelStorm
{
// The game calls it PixelStorm::Event.
class Event : public Adept::Entity
{
public:
    Event(ClassData* classData);                                       // 0x006a9700
    virtual ~Event();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x006a5550
    virtual void SwitchOff();                                          // 0x006aac00
    virtual void StartLoading();                                       // 0x006ab5f0
    virtual void SetTransform(const Matrix4x3& transform);             // 0x006a93f0
    virtual void Vf2C(int unknown);                                    // 0x006a5920
    virtual int  SetState(int state, int unknown);                     // 0x006aa810
    virtual void SaveState(int, int, int, int);                        // 0x006a4ce0
    virtual void Vf4D();                                               // 0x006a5c30
    virtual void Vf4E();                                               // 0x006a65b0
    virtual void Vf4F();                                               // 0x006a6d30
    virtual void Vf50();                                               // 0x006a60f0
    virtual void Vf51();                                               // 0x006a6970
    virtual void Vf52();                                               // 0x006a7140

    void Stop();                                                       // 0x006a4cf0  the effect ends when its particles are gone

    bool IsEndless();                                                  // 0x006a8eb0  it runs until somebody stops it
    // Often the color of a team; the name is a guess.
    void SetColor(const Vec3& color) { m_color = color; }
    void SetUnknown18C(float x, float y, float z)
    {
        m_unknown18C.x = x;
        m_unknown18C.y = y;
        m_unknown18C.z = z;
    }

    static Adept::EntityClassData* s_class;                            // 0x01941a18

private:
    char m_unknown88[0x18c - 0x88];                                    // +0x88
    Vec3 m_unknown18C;                                                 // +0x18c
    char m_unknown198[0xc];                                            // +0x198
    Vec3 m_color;                                                      // +0x1a4
    char m_unknown1B0[0x230 - 0x1b0];                                  // +0x1b0
};

// An effect that somebody wants to stop later. The order for the effect fills it in; until all files of the effect are loaded only
// the order is there. All names are ours.
class EffectReference : public Adept::OrderReceipt
{
public:
    EffectReference() {}
    ~EffectReference()
    {
        if (m_isWaiting)
        {
            m_isWaiting = false;
            if (m_order)
            {
                m_order->Cancel();
                m_order = 0;
            }
        }
        else if (Event* effect = GetHandle().Get())
        {
            effect->Release();
            m_object = 0;
        }
    }

    // 0 when it is over or has not begun.
    Event* Get() const;                                                // 0x007ac840
    // Lets it end. With forget the reference is empty after that.
    void Stop(bool forget);                                            // 0x007fb8d0

    bool IsWaiting() const { return m_isWaiting; }
    const ObjectHandle<Event>& GetHandle() const { return (const ObjectHandle<Event>&)m_object; }
};
}
